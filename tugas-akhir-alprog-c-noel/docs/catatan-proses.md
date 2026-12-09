# Catatan-Proses

Entri 1: Tahap 1 (Usulan masalah)
Tanggal/tahap: 6 Desember 2026 / Usulan masalah
Pekerjaan: Memilih masalah pemantauan tempat sampah dan menentukan data yang dicatat (lokasi, kategori, kapasitas, volume).
Kendala/keputusan: Menentukan ambang status. Diputuskan ≥ 75% = HAMPIR PENUH dan ≥ 100% = PENUH. Dipilih sebagai batas peringatan agar petugas dapat mengetahui tempat sampah yang hampir penuh dan segera melakukan pengangkutan sebelum sampah meluap. Sementara itu, angka 100% menunjukkan bahwa kapasitas tempat sampah sudah mencapai batas maksimal.
Perubahan: Usulan awal dikembangkan menjadi sistem monitoring kategori dan volume sampah yang dapat mencatat data tempat sampah, menghitung persentase kapasitas, serta menampilkan status AMAN, HAMPIR PENUH, dan PENUH.
Entri 2: Tahap 2 (Rancangan dan progres)
Tanggal/tahap: 7 Desember 2026/ Rancangan dan progres
Pekerjaan: Merancang struct Sampah, daftar fungsi, dan pseudocode; menulis versi awal kode yang bisa dijalankan.
Kendala: Setelah membaca angka menggunakan scanf, input teks berikutnya (Lokasi) terlewati karena karakter newline tertinggal di buffer. Selain itu, diperlukan cara untuk memastikan input angka berada dalam rentang yang sesuai.
Perbaikan: Menambahkan fungsi bersihkanBuffer() untuk membersihkan sisa karakter input dan bacaTeks() untuk membaca teks menggunakan fgets. Fungsi bacaAngka() juga dibuat agar program dapat memvalidasi input angka sesuai rentang yang ditentukan.

Sebelum: 

scanf("%f", &angka);
fgets(teks, 30, stdin);  // Langsung terbaca kosong


Sesudah:

c
hasil = scanf("%f", &angka);
bersihkanBuffer();        // buang sisa baris
Entri 3: Tahap 3 (Hasil akhir)
Tanggal/tahap: 8 Desember 2026/ Hasil akhir
Pekerjaan: Menguji program dengan 12 skenario (lihat pengujian.md) dan menyusun dokumentasi.
Temuan: Pencarian kategori masih membedakan huruf besar dan kecil. Contohnya, pencarian menggunakan "organik" tidak menemukan data dengan kategori "Organik". Selain itu, input angka desimal seperti 1.5 pada pilihan menu diterima sebagai 1 karena hasil konversi dari float ke int.
Keputusan: Kedua temuan tersebut dicatat sebagai keterbatasan program. Pencarian kategori tetap menggunakan penulisan yang sesuai dengan kategori yang tersedia, yaitu Organik, Anorganik, dan B3. Sementara itu, pilihan menu menggunakan angka bulat, sehingga input desimal tidak digunakan sebagai pilihan yang valid.
Temuan penting: Program belum memiliki fitur pengurutan data berdasarkan persentase volume sampah. Oleh karena itu, ditambahkan fitur pengurutan menggunakan algoritma Bubble Sort untuk mengurutkan tempat sampah dari persentase volume tertinggi ke terendah. Algoritma ini dipilih karena sederhana dan mudah diterapkan pada array struct. Kesulitannya adalah memastikan setiap pertukaran data dilakukan secara lengkap agar informasi lokasi, kategori, kapasitas, dan volume tetap sesuai.
Perubahan: Program akhir dilengkapi dengan fitur pengurutan data berdasarkan persentase volume, validasi input angka, serta laporan jumlah tempat sampah dan total volume berdasarkan kategori. Dengan demikian, program dapat membantu memantau kondisi tempat sampah dan menentukan tempat sampah yang perlu segera diangkut.
