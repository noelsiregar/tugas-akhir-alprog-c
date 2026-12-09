# CATATAN-PROSES

## Entri 1: Tahap 1 (Usulan Masalah)

**5 Desember 2026:** Usulan masalah

**Pekerjaan:** Memilih masalah sampah yang berserakan di lingkungan UPI Purwakarta sebagai dasar pembuatan program. Menentukan data yang perlu dicatat, yaitu lokasi tempat sampah, kategori sampah, kapasitas maksimal, dan volume sampah saat ini.

**Kendala/keputusan:** Menentukan batas persentase kapasitas untuk mengetahui kondisi tempat sampah. Diputuskan bahwa kapasitas ≥ 75% berstatus HAMPIR PENUH dan ≥ 100% berstatus PENUH. Angka 75% dipilih sebagai batas peringatan agar petugas dapat mengetahui tempat sampah yang hampir penuh dan segera melakukan pengangkutan sebelum sampah meluap. Sementara itu, angka 100% menunjukkan bahwa kapasitas tempat sampah sudah mencapai batas maksimal.

**Perubahan:** Usulan masalah dikembangkan menjadi Sistem Monitoring Kategori dan Volume Sampah. Program dirancang untuk membantu memantau kondisi tempat sampah berdasarkan lokasi, kategori, kapasitas, dan volume sampah. Program juga dirancang agar dapat menampilkan status tempat sampah sehingga memudahkan petugas mengetahui tempat sampah yang perlu segera diangkut.

## Entri 2: Tahap 2 (Rancangan dan Progres)

**6 Desember 2026:** Rancangan dan progres

**Pekerjaan:** Merancang struktur data menggunakan `struct Sampah`, menentukan fungsi-fungsi yang dibutuhkan, menyusun pseudocode, dan mulai menulis kode program menggunakan bahasa C. Program dirancang dengan beberapa fitur, yaitu menambah data tempat sampah, menampilkan data, memperbarui volume, mencari berdasarkan kategori, dan membuat laporan.

**Kendala:** Saat proses pengembangan program, ditemukan kendala ketika membaca input teks setelah input angka. Fungsi `scanf` meninggalkan karakter newline di buffer sehingga input lokasi langsung terbaca kosong. Selain itu, diperlukan validasi agar input angka sesuai dengan rentang yang telah ditentukan.

**Perbaikan:** Menambahkan fungsi `bersihkanBuffer()` untuk membersihkan sisa karakter input dan fungsi `bacaTeks()` untuk membaca teks menggunakan `fgets`. Fungsi `bacaAngka()` juga dibuat agar program dapat menerima input angka sesuai rentang yang ditentukan, seperti kapasitas maksimal dan volume sampah.

Sebelum:

    scanf("%f", &angka);
    fgets(teks, 30, stdin); // Input teks terlewati

Sesudah:

    hasil = scanf("%f", &angka);
    bersihkanBuffer(); // Membersihkan sisa input

**Perubahan:** Program mulai dikembangkan dengan menu utama yang memudahkan pengguna memilih fitur. Data tempat sampah disimpan dalam array berukuran maksimal 50 data. Program juga dilengkapi dengan fungsi untuk menghitung persentase kapasitas dan menampilkan status tempat sampah berdasarkan volume sampah yang tercatat.

## Entri 3: Tahap 3 (Hasil Akhir)

**7 Desember 2026:** Hasil akhir

**Pekerjaan:** Melakukan pengujian program menggunakan 12 skenario pengujian dan menyusun dokumentasi. Pengujian dilakukan untuk memastikan setiap fitur berjalan sesuai fungsinya, mulai dari menambahkan data, menampilkan data, memperbarui volume, mencari kategori, hingga menampilkan laporan.

**Temuan:** Ditemukan beberapa keterbatasan pada program. Pencarian kategori masih membedakan huruf besar dan kecil, sehingga pencarian menggunakan kata "organik" tidak menemukan data dengan kategori "Organik". Selain itu, input angka desimal seperti 1.5 pada pilihan menu dapat diterima sebagai angka 1 karena hasil input dikonversi menjadi tipe data integer.

**Keputusan:** Keterbatasan tersebut dicatat sebagai bahan evaluasi. Pencarian kategori tetap menggunakan penulisan sesuai dengan kategori yang tersedia, yaitu Organik, Anorganik, dan B3. Sementara itu, pilihan menu menggunakan angka bulat sesuai dengan pilihan yang tersedia.

**Temuan penting:** Program belum memiliki fitur pengurutan data berdasarkan persentase volume sampah. Oleh karena itu, fitur pengurutan ditambahkan menggunakan algoritma Bubble Sort untuk mengurutkan data berdasarkan persentase volume dari tertinggi ke terendah. Algoritma ini dipilih karena sederhana dan mudah diterapkan pada array struct. Kesulitan yang ditemukan adalah memastikan proses pertukaran data dilakukan secara lengkap agar informasi lokasi, kategori, kapasitas, dan volume tetap sesuai.

**Perubahan:** Program akhir dilengkapi dengan fitur pengurutan data, validasi input angka, dan laporan jumlah tempat sampah serta total volume sampah berdasarkan kategori. Dengan adanya fitur tersebut, program dapat membantu pengguna memantau kondisi tempat sampah, mengetahui kategori sampah yang paling banyak terkumpul, serta menentukan tempat sampah yang perlu segera diangkut.