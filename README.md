# Sistem Monitoring Kategori dan Kapasitas Volume Sampah

**Nama / Kelas:** Noel Harun Ramot Gracio Siregar / MKB 1A
**Mata kuliah:** Algoritma dan Pemrograman C, Tugas Akhir Individu

## Video Presentasi

https://drive.google.com/file/d/1Bb-bHaiPC3C5NoT0sMNlU3XeHYbmkMQb/view?usp=drivesdk

## Ringkasan

- **Masalah:** Tempat sampah yang penuh di lingkungan UPI Purwakarta tidak terpantau dengan baik sehingga dapat menyebabkan keterlambatan pengangkutan dan sampah berserakan. Selain itu, pencatatan kategori dan volume sampah masih perlu dilakukan secara teratur.
- **Calon pengguna:** Petugas kebersihan dan pengurus lingkungan UPI Purwakarta.
- **Solusi:** Program terminal berbahasa C untuk mencatat tempat sampah (lokasi, kategori, kapasitas, volume), menghitung persentase isi dan status (AMAN / HAMPIR PENUH / PENUH), serta membuat laporan volume per kategori dan jumlah tempat yang perlu diangkut.
- **Batasan:**
  - Data hanya disimpan di memori dan hilang saat program ditutup.
  - Maksimal 50 tempat sampah.
  - Volume sampah diinput secara manual tanpa menggunakan sensor.
  - Belum tersedia fitur untuk menghapus data.

## Fitur

1. Tambah tempat sampah.
2. Tampilkan data tempat sampah.
3. Update volume sampah.
4. Cari tempat sampah berdasarkan kategori.
5. Tampilkan laporan volume dan jumlah tempat sampah yang perlu diangkut.
6. Urutkan data berdasarkan persentase volume sampah. [ISI SETELAH DIIMPLEMENTASIKAN]
7. Keluar dari program.

## Pemetaan Konsep

| Konsep | Penerapan | Lokasi |
|---|---|---|
| Array of struct | `struct Sampah data[50]` untuk menyimpan lokasi, kategori, kapasitas, dan volume sampah. | `src/main.c` |
| Fungsi | `bacaTeks`, `bacaAngka`, `hitungPersen`, `tampilStatus`, `tampilSatu`, `tampilHeader`, `tambahData`, `tampilData`, `updateVolume`, `cariKategori`, dan `laporan`. | `src/main.c` |
| Searching | Sequential search untuk mencari data berdasarkan kategori. | `cariKategori()` di `src/main.c` |
| Sorting | [ISI NAMA ALGORITMA DAN FUNGSINYA SETELAH DIBUAT] | [ISI] |
| Pengolahan data | Menghitung persentase isi, menentukan status, merekap volume per kategori, dan menghitung jumlah tempat sampah yang perlu diangkut. | `hitungPersen()`, `tampilStatus()`, dan `laporan()` |
| Validasi | Memeriksa rentang angka, input menu, kondisi data kosong, dan kapasitas maksimal. | `bacaAngka()` dan `tambahData()` |

```bash
gcc -Wall -Wextra -o app src/main.c
./app
