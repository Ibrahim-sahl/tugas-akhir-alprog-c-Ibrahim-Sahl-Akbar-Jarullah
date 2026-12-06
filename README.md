# Sistem Pencatatan dan Pengelolaan Uang Kas Kelas

**Nama:** Ibrahim Sahl Akbar Jarullah  
**Kelas:** 1B

## Ringkasan Masalah

Pencatatan uang kas kelas yang masih dilakukan secara manual di kertas atau catatan terpisah sering menyulitkan bendahara dalam merekap pemasukan dan pengeluaran, menghitung saldo terkini, mengurutkan nominal transaksi, serta mengecek anggota yang belum membayar uang kas kelas

## Calon Pengguna

Pengurus kelas (khususnya bendahara) dan anggota mahasiswa kelas MKB-1B yang membutuhkan pencatatan kas terstruktur 

## Solusi

Program yang mengelola daftar mahasiswa dan transaksi kas (`masuk` dan `keluar`) menggunakan struktur data `struct Kas` dan *array*. Aplikasi menyediakan menu interaktif untuk menambah dan melihat mahasiswa, mencatat kas masuk/keluar, menampilkan seluruh transaksi beserta perhitungan saldo akhir (`masuk - keluar`), mengurutkan nominal dari terbesar ke terkecil, serta memeriksa mahasiswa yang belum membayar berdasarkan keterangan tertentu.


## Batasan

program ini belum bisa melakukan pencarian transaksi secara spesifik berdasarkan nama, tanggal, bulan, maupun jenis transaksi tertentu, serta tidak dapat mengembalikan urutan data ke kondisi semula setelah diurutkan dari nominal terbesar.

## Fitur Utama

* **Manajemen Mahasiswa:** Menambah anggota baru dan menampilkan daftar mahasiswa bernomor urut.
* **Pencatatan Kas Masuk & Keluar:** Menyimpan nama, keterangan, nominal (`Rp`), jenis transaksi, dan tanggal.
* **Rekap Saldo & Riwayat:** Menampilkan seluruh data transaksi serta menghitung total masuk, total keluar, dan saldo akhir.
* **Pengurutan Nominal:** Mengurutkan data kas dari jumlah terbesar ke terkecil menggunakan *bubble sort*.
* **Cek Belum Bayar:** Menyaring mahasiswa yang belum memiliki catatan kas `masuk` sesuai kata kunci keterangan.
