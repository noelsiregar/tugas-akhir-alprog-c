DEKLARASI
    STRUCT Sampah:
        lokasi    : string (maks 30)
        kategori  : string (maks 20)
        kapasitas : real        // liter
        volume    : real        // liter

    data[50] : array of Sampah
    jumlah   : integer ← 0


FUNGSI bacaTeks(teks, ukuran)
    BACA satu baris dari input ke teks (maksimal ukuran-1 karakter)
    JIKA gagal baca MAKA
        teks ← ""
        KELUAR
    JIKA baris lebih panjang dari ukuran MAKA
        buang sisa input di buffer
    HAPUS karakter newline di akhir teks


FUNGSI bacaAngka(min, max) → real
    ULANGI SELAMAT benar
        BACA angka
        JIKA input berakhir (EOF) MAKA
            KEMBALIKAN min
        BERSIHKAN buffer input
        JIKA input valid DAN min ≤ angka ≤ max MAKA
            KEMBALIKAN angka
        TAMPILKAN "Input salah, masukkan angka min - max: "


FUNGSI hitungPersen(i) → real
    KEMBALIKAN data[i].volume / data[i].kapasitas × 100


PROSEDUR tampilStatus(i)
    persen ← hitungPersen(i)
    JIKA persen ≥ 100 MAKA
        TAMPILKAN "PENUH"
    SELAIN ITU JIKA persen ≥ 75 MAKA
        TAMPILKAN "HAMPIR PENUH"
    SELAIN ITU
        TAMPILKAN "AMAN"


PROSEDUR tampilSatu(i)
    TAMPILKAN nomor (i+1), lokasi, kategori, volume, kapasitas,
              persen isi (hitungPersen(i))
    PANGGIL tampilStatus(i)
    TAMPILKAN baris baru


PROSEDUR tampilHeader()
    TAMPILKAN judul kolom: No, Lokasi, Kategori, Volume, Maks, Isi, Status
    TAMPILKAN garis pemisah


PROSEDUR tambahData()
    JIKA jumlah ≥ 50 MAKA
        TAMPILKAN "Data sudah penuh!"
        KELUAR

    TAMPILKAN "--- Tambah Tempat Sampah ---"

    TAMPILKAN "Lokasi: "
    PANGGIL bacaTeks(data[jumlah].lokasi, 30)

    TAMPILKAN "Kategori (1. Organik 2. Anorganik 3. B3): "
    pilih ← bacaAngka(1, 3)
    JIKA pilih = 1 MAKA
        data[jumlah].kategori ← "Organik"
    SELAIN ITU JIKA pilih = 2 MAKA
        data[jumlah].kategori ← "Anorganik"
    SELAIN ITU
        data[jumlah].kategori ← "B3"

    TAMPILKAN "Kapasitas maksimal (liter): "
    data[jumlah].kapasitas ← bacaAngka(1, 10000)

    TAMPILKAN "Volume saat ini (liter): "
    data[jumlah].volume ← bacaAngka(0, data[jumlah].kapasitas)

    jumlah ← jumlah + 1
    TAMPILKAN "Data berhasil ditambahkan."


PROSEDUR tampilData()
    JIKA jumlah = 0 MAKA
        TAMPILKAN "Belum ada data."
        KELUAR

    PANGGIL tampilHeader()
    UNTUK i ← 0 SAMPAI jumlah-1
        PANGGIL tampilSatu(i)


PROSEDUR updateVolume()
    JIKA jumlah = 0 MAKA
        TAMPILKAN "Belum ada data."
        KELUAR

    PANGGIL tampilData()
    TAMPILKAN "Pilih nomor data: "
    no ← bacaAngka(1, jumlah)

    TAMPILKAN "Volume baru (liter, isi 0 jika sudah dikosongkan): "
    data[no-1].volume ← bacaAngka(0, data[no-1].kapasitas)
    TAMPILKAN "Volume berhasil diperbarui."


PROSEDUR cariKategori()
    ketemu ← 0

    TAMPILKAN "Masukkan kategori (Organik/Anorganik/B3): "
    PANGGIL bacaTeks(cari, 20)

    UNTUK i ← 0 SAMPAI jumlah-1
        JIKA data[i].kategori = cari MAKA
            JIKA ketemu = 0 MAKA
                PANGGIL tampilHeader()
            PANGGIL tampilSatu(i)
            ketemu ← ketemu + 1

    JIKA ketemu = 0 MAKA
        TAMPILKAN "Data tidak ditemukan."


PROSEDUR laporan()
    organik ← 0
    anorganik ← 0
    b3 ← 0
    perluAngkut ← 0

    UNTUK i ← 0 SAMPAI jumlah-1
        JIKA data[i].kategori = "Organik" MAKA
            organik ← organik + data[i].volume
        SELAIN ITU JIKA data[i].kategori = "Anorganik" MAKA
            anorganik ← anorganik + data[i].volume
        SELAIN ITU
            b3 ← b3 + data[i].volume

        JIKA hitungPersen(i) ≥ 75 MAKA
            perluAngkut ← perluAngkut + 1

    TAMPILKAN "--- Laporan Sampah ---"
    TAMPILKAN "Total tempat sampah :", jumlah
    TAMPILKAN "Volume organik      :", organik, "liter"
    TAMPILKAN "Volume anorganik    :", anorganik, "liter"
    TAMPILKAN "Volume B3           :", b3, "liter"
    TAMPILKAN "Perlu diangkut      :", perluAngkut, "tempat"


PROGRAM UTAMA
    ULANGI
        TAMPILKAN judul program
        TAMPILKAN menu:
            1. Tambah tempat sampah
            2. Tampilkan data
            3. Update volume
            4. Cari berdasarkan kategori
            5. Laporan
            0. Keluar
        TAMPILKAN "Pilih menu: "
        menu ← bacaAngka(0, 5)

        PILIH menu
            KASUS 1 : PANGGIL tambahData()
            KASUS 2 : PANGGIL tampilData()
            KASUS 3 : PANGGIL updateVolume()
            KASUS 4 : PANGGIL cariKategori()
            KASUS 5 : PANGGIL laporan()
            KASUS 0 : TAMPILKAN "Terima kasih."
    SAMPAI menu = 0
