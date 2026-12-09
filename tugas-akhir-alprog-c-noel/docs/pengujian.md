# PENGUJIAN PROGRAM

## 1. Pengujian Penambahan Data
- Memastikan program dapat menambahkan data tempat sampah baru.
- Memastikan kategori sampah sesuai dengan pilihan (Organik, Anorganik, atau B3).
- Memastikan lokasi, kapasitas, dan volume dapat dimasukkan.
- Menguji kondisi ketika kapasitas data mencapai 50 tempat sampah.

## 2. Pengujian Validasi Input
- Memasukkan input selain angka pada pilihan kategori.
- Memasukkan kapasitas di luar rentang 1–10000 liter.
- Memasukkan volume negatif atau melebihi kapasitas maksimal.
- Memastikan program meminta input ulang ketika terjadi kesalahan.

## 3. Pengujian Menampilkan Data
- Memastikan seluruh data tempat sampah dapat ditampilkan.
- Memastikan persentase kapasitas dihitung dengan benar.
- Memastikan status AMAN, HAMPIR PENUH, dan PENUH ditampilkan sesuai kapasitas.
- Memastikan pesan data kosong muncul ketika belum ada data.

## 4. Pengujian Update Volume
- Memperbarui volume sampah berdasarkan nomor tempat sampah.
- Menguji pembaruan volume menjadi 0 liter ketika tempat sampah dikosongkan.
- Memastikan status kapasitas berubah setelah volume diperbarui.
- Menguji kondisi ketika belum terdapat data tempat sampah.

## 5. Pengujian Pencarian Kategori
- Mencari tempat sampah berdasarkan kategori Organik.
- Mencari tempat sampah berdasarkan kategori Anorganik.
- Mencari tempat sampah berdasarkan kategori B3.
- Memastikan pesan data tidak ditemukan muncul ketika kategori tidak tersedia.

## 6. Pengujian Laporan
- Memastikan jumlah seluruh tempat sampah dihitung dengan benar.
- Memastikan total volume sampah Organik dihitung dengan benar.
- Memastikan total volume sampah Anorganik dihitung dengan benar.
- Memastikan total volume sampah B3 dihitung dengan benar.
- Memastikan jumlah tempat sampah yang perlu diangkut dihitung berdasarkan kapasitas minimal 75%.

## 7. Pengujian Menu Utama
- Memastikan setiap menu menjalankan fungsi yang sesuai.
- Menguji pilihan menu di luar rentang 0–5.
- Memastikan input selain angka ditolak.
- Memastikan program berhenti ketika pengguna memilih menu keluar.