# Usulan Masalah

**Nama / Kelas:** Noel Harun Ramot Gracio Siregar / MKB 1A  
**Judul:** Sistem Monitoring Kategori dan Kapasitas Volume Sampah

## Masalah dan Pengguna

- **Konteks dan pengguna:** Masalah ditemukan di lingkungan kampus UPI Purwakarta, yaitu adanya sampah yang berserakan di beberapa area kampus. Kondisi ini berkaitan dengan pengelolaan tempat sampah yang menjadi tanggung jawab petugas kebersihan dan pihak pengelola lingkungan kampus.

- **Masalah dan cara saat ini:** Tempat sampah yang sudah penuh berpotensi menyebabkan sampah menumpuk dan berserakan karena kondisi kapasitasnya tidak selalu terpantau. Selain itu, belum adanya pencatatan kategori dan volume sampah secara terstruktur dapat menyulitkan pemantauan kondisi setiap tempat sampah. Penanganan sampah membutuhkan pemeriksaan secara langsung sehingga diperlukan sistem pencatatan yang lebih terorganisasi.

## Bukti Konteks (Empathize)

Saya mengamati kondisi lingkungan UPI Purwakarta dan menemukan sampah yang berserakan di beberapa area kampus. Dari pengamatan tersebut, saya melihat bahwa pengelolaan sampah perlu didukung dengan pemantauan kapasitas tempat sampah dan pencatatan kategori sampah agar kondisi tempat sampah dapat diketahui dengan lebih mudah.

## Solusi dan Manfaat

Membuat program terminal menggunakan bahasa C yang dapat mencatat setiap tempat sampah berdasarkan lokasi, kategori, kapasitas maksimal, dan volume sampah saat ini. Program akan menghitung persentase kapasitas dan menentukan status tempat sampah menjadi AMAN, HAMPIR PENUH, atau PENUH.

Program juga menyediakan fitur untuk menambahkan data, menampilkan data, memperbarui volume, mencari berdasarkan kategori, dan membuat laporan volume sampah berdasarkan kategori. Dengan adanya sistem ini, pengguna dapat mengetahui kondisi tempat sampah, memantau jumlah sampah, serta menentukan tempat sampah yang perlu diprioritaskan untuk pengangkutan.

## Batasan

- Data hanya disimpan di dalam memori dan akan hilang ketika program ditutup.
- Kapasitas penyimpanan maksimal 50 tempat sampah.
- Volume sampah dimasukkan secara manual tanpa menggunakan sensor.
- Kategori sampah dibatasi menjadi Organik, Anorganik, dan B3.
- Belum tersedia fitur untuk menghapus data.

## Rencana Data

Menggunakan array of struct `Sampah` dengan kapasitas maksimal 50 data dan minimal 20 data untuk kebutuhan demonstrasi.

| Atribut | Tipe | Keterangan |
|---|---|---|
| lokasi | char[30] | Nama lokasi tempat sampah |
| kategori | char[20] | Organik / Anorganik / B3 |
| kapasitas | float | Kapasitas maksimal tempat sampah dalam liter |
| volume | float | Volume sampah saat ini dalam liter |

Disiapkan minimal 5 data contoh simulasi untuk demonstrasi program.

## Rencana Sorting dan Searching

- **Searching:** Menggunakan algoritma Sequential Search untuk mencari tempat sampah berdasarkan kategori. Pencarian dilakukan dengan membandingkan kategori yang dimasukkan pengguna dengan kategori pada setiap data. Dengan fitur ini, pengguna dapat menemukan seluruh tempat sampah dari kategori tertentu, seperti B3, yang membutuhkan penanganan khusus.

- **Sorting:** Menggunakan algoritma Bubble Sort untuk mengurutkan tempat sampah berdasarkan persentase volume dari tertinggi ke terendah. Algoritma ini dipilih karena sederhana dan mudah diterapkan pada array of struct. Dengan pengurutan ini, tempat sampah yang paling penuh dapat ditampilkan terlebih dahulu sehingga memudahkan pengguna menentukan prioritas pengangkutan.
