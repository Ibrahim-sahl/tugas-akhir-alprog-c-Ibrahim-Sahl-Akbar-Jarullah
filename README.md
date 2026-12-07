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

## Daftar Fitur dan Pemetaan Konsep

* **Lokasi Berkas Utama:** `src/main.c` (berada di dalam subfolder `src` pada folder utama `Tugas Akhir Algoritma Pemrograman Dasar 2026`).
* **Fungsi (`src/main.c`):** Seluruh fungsi didefinisikan di luar fungsi `main()` dan dipanggil di dalam `main()`, yaitu:
  * `void tambahMahasiswa()`
  * `void tampilkanMahasiswa()`
  * `void tambahKas(const char *jenis)`
  * `void tampilkanSemua()`
  * `void lihatSaldo()`
  * `void sortingKas()`
  * `void cekBelumBayar()`
* **Array of Struct** (`src/main.c` - di dalam `struct Kas` & lingkup global): `struct Kas daftarKas[MAX]` digunakan untuk menyimpan kumpulan data transaksi kas, yang terdiri dari 5 atribut (*field*): `nama` (`char[50]`), `keterangan` (`char[100]`), `jenis` (`char[10]`), dan `tanggal` (`char[20]`) bertipe *array* karakter, serta `jumlah` bertipe `int`. Selain itu, terdapat *array* `char daftarMahasiswa[MAX][50]` untuk menyimpan daftar nama mahasiswa.
* **Sorting** (`src/main.c` - di dalam `sortingKas()`): Mengurutkan data *array* `daftarKas` berdasarkan `jumlah` dari nilai terbesar ke terkecil (*descending*) menggunakan perulangan bersarang (*Bubble Sort*) di dalam fungsi `sortingKas()`.
* **Searching** (`src/main.c` - di dalam `cekBelumBayar()`): Mencari dan menampilkan daftar mahasiswa yang belum memiliki catatan kas `"masuk"` sesuai kata kunci `keterangan` menggunakan perulangan bersarang atas `daftarMahasiswa` dan `daftarKas` dengan bantuan fungsi `strcmp()` dan `strstr()`.

  ## Compiler/Lingkungan Pengujian
  * Sistem Operasi: Windows 11 (64-bit)
  * Compiler: GCC (MinGW-w64 / TDM-GCC)
  * Code Editor / IDE: CodeBlocks

  ## Perintah Kompilasi
    Buka terminal pada folder utama proyek, lalu jalankan perintah berikut:
    
 ```bash
 cd src
 gcc main.c -o main.exe
 ```
  ## Cara Menjalankan
  Setelah proses kompilasi berhasil, jalankan program melalui terminal dengan perintah:
  
```
  ./main.exe
```

## Contoh Penggunaan

```text
~~~~~~~~~~~~~~~~~~~~~~~~~~~~
 UANG KAS MKB-1B
~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
1. Tambah Mahasiswa
2. Lihat Daftar Mahasiswa
3. Kas Masuk
4. Kas Keluar
5. Lihat Semua & Saldo
6. Urutkan Jumlah Terbesar
7. Cek Belum Bayar
0. Selesai / Keluar
Pilih: 1

#### TAMBAH MAHASISWA ####
Nama baru: Farhan
Berhasil ditambah!

Pilih: 2

--- DAFTAR Mahasiswa (6 Anggota) ---
[1] Agus
[2] Budi
[3] Caca
[4] Doni
[5] Asep
[6] Farhan

Pilih: 3

=== KAS masuk ===

--- DAFTAR Mahasiswa (6 Anggota) ---
[1] Agus
[2] Budi
[3] Caca
[4] Doni
[5] Asep
[6] Farhan
Nama: Agus
Keterangan: Kas Minggu 1
Jumlah (Rp): 10000
Tanggal: 06-12-2026
Berhasil disimpan!

Pilih: 3

=== KAS masuk ===

--- DAFTAR Mahasiswa (6 Anggota) ---
[1] Agus
[2] Budi
[3] Caca
[4] Doni
[5] Asep
[6] Farhan
Nama: Budi
Keterangan: Kas Minggu 1
Jumlah (Rp): 20000
Tanggal: 06-12-2026
Berhasil disimpan!

Pilih: 4

=== KAS keluar ===

--- DAFTAR Mahasiswa (6 Anggota) ---
[1] Agus
[2] Budi
[3] Caca
[4] Doni
[5] Asep
[6] Farhan
Nama: Caca
Keterangan: Beli spidol kelas
Jumlah (Rp): 15000
Tanggal: 06-12-2026
Berhasil disimpan!

Pilih: 5

--- DAFTAR KAS (3 data) ---
[1] 06-12-2026 | Agus | masuk | Rp 10000 | Kas Minggu 1
[2] 06-12-2026 | Budi | masuk | Rp 20000 | Kas Minggu 1
[3] 06-12-2026 | Caca | keluar | Rp 15000 | Beli spidol kelas

Total Masuk : Rp 30000
Total Keluar: Rp 15000
Saldo       : Rp 15000

Pilih: 6

=== Jumlah Terbesar -> Terkecil ===
Berhasil diurutkan!

--- DAFTAR KAS (3 data) ---
[1] 06-12-2026 | Budi | masuk | Rp 20000 | Kas Minggu 1
[2] 06-12-2026 | Caca | keluar | Rp 15000 | Beli spidol kelas
[3] 06-12-2026 | Agus | masuk | Rp 10000 | Kas Minggu 1

Pilih: 7

=== CEK BELUM BAYAR ===
Keterangan: Kas Minggu 1
Yang BELUM Bayar 'Kas Minggu 1':
 - Caca
 - Doni
 - Asep
 - Farhan

Pilih: 0
Program selesai. Terima kasih!
```
## Dokumen Proyek

* [Usulan Masalah](docs/usulan-masalah.md)
* [Rancangan Program](docs/rancangan-program.md)
* [Laporan Tugas Akhir](docs/laporan-tugas-akhir.md)
* [Hasil Pengujian](docs/hasil-pengujian.md)
* [Catatan Proses](docs/catatan-proses.md)
* [Pernyataan Penggunaan AI](docs/pernyataan-penggunaan-ai.md)

## Link Video Presentasi

* [Tonton Video Presentasi di Instagram](https://www.instagram.com/)

## Keterbatasan Program

* Program belum mendukung penyimpanan data secara permanen ke file eksternal (seperti `.txt` atau `.csv`), sehingga data transaksi dan mahasiswa yang disimpan di memori (`array of struct`) akan hilang setelah program ditutup.
* Kapasitas penyimpanan data dibatasi maksimal 100 entri pada array sehingga belum sesuai untuk pengelolaan data berskala sangat besar tanpa mengubah batas array atau menggunakan alokasi dinamis.
* Pencocokan nama dan status transaksi masih bergantung pada ketepatan penulisan input di terminal serta belum mendukung multi-pengguna atau sinkronisasi otomatis antarperangkat.

## Sumber Pustaka / Kode yang Digunakan

* `<stdio.h>` (Pustaka standar bahasa C untuk operasi input dan output melalui terminal seperti `printf` dan `scanf`).
* `<string.h>` (Pustaka standar bahasa C untuk manipulasi dan perbandingan data *string* seperti nama mahasiswa dan jenis transaksi).
