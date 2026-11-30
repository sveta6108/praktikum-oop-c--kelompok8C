# Manajemen Inventaris Alat Laboratorium (C++)

**Praktikum Pertemuan 8 — Object dan Class**  
## 1. Deskripsi Program

Manajemen Inventaris Alat Laboratorium adalah program berbasis konsol menggunakan bahasa C++. Program ini membantu pencatatan dan pengelolaan alat praktikum di laboratorium, seperti mikroskop, tabung reaksi, multimeter, labu Erlenmeyer, dan neraca analitik.

Program menyediakan fitur untuk menambahkan alat baru, menambah atau mengurangi stok, menampilkan informasi satu alat, serta menampilkan seluruh daftar alat.

## 2. Fitur Program

1. **Tambah alat baru** — memasukkan nama, kategori, dan jumlah awal alat.
2. **Tambah jumlah alat** — menambah stok alat yang sudah terdaftar.
3. **Kurangi jumlah alat** — mengurangi stok alat yang sudah terdaftar.
4. **Tampilkan info satu alat** — mencari alat berdasarkan nama dan menampilkan informasinya.
5. **Tampilkan seluruh daftar alat** — menampilkan semua alat yang tersimpan.
6. **Keluar** — mengakhiri program.

| Pilihan | Fungsi |
|---|---|
| 1 | Tambah alat baru |
| 2 | Tambah jumlah alat |
| 3 | Kurangi jumlah alat |
| 4 | Tampilkan info satu alat |
| 5 | Tampilkan seluruh daftar alat |
| 0 | Keluar |

## 3. Konsep OOP yang Digunakan

Program menggunakan class `AlatLaboratorium` untuk merepresentasikan setiap alat.

| Atribut | Tipe data | Keterangan |
|---|---|---|
| `nama` | `string` | Nama alat laboratorium |
| `kategori` | `string` | Kategori alat |
| `jumlah` | `int` | Jumlah stok alat |

Method utama:

| Method | Fungsi |
|---|---|
| `tampilkanInfo()` | Menampilkan nama, kategori, dan jumlah alat |
| `tambahJumlah(int n)` | Menambahkan stok alat |
| `kurangiJumlah(int n)` | Mengurangi stok alat |

Konsep OOP yang diterapkan meliputi class dan object, encapsulation, constructor, method, serta penggunaan `vector` untuk menyimpan kumpulan objek.

> Catatan: rincian constructor, getter, setter, `private`/`public`, dan keyword `this` perlu dicocokkan dengan isi akhir `AlatLaboratorium.hpp` dan `AlatLaboratorium.cpp`.

## 4. Struktur Folder

```text
praktikum-oop-c++-kelompok8C/
├── src/
│   ├── AlatLaboratorium.hpp
│   ├── AlatLaboratorium.cpp
│   └── main.cpp
├── docs/
│   ├── class-diagram.md
│   └── screenshot/
│       ├── tambah_alat.png
│       ├── tambah_multimeter.png
│       ├── kurangi_neraca.png
│       ├── info_alat.png
│       └── daftar_alat.png
└── README.md
```

## 5. Cara Menjalankan Program

Prasyarat: compiler C++ seperti `g++` yang mendukung C++11 atau lebih baru.

Compile dari folder utama repository:

```bash
g++ -std=c++11 -Wall -Wextra -o inventaris src/main.cpp src/AlatLaboratorium.cpp
```

Jalankan di Windows:

```powershell
.\inventaris.exe
```

Jalankan di Linux/macOS:

```bash
./inventaris
```

## 6. Pengujian dan Output Program

Output berikut ditulis berdasarkan screenshot hasil pengujian yang diberikan.

### 6.1 Menambahkan alat baru

Data pertama yang ditambahkan:

```text
Pilih menu: 1
Nama alat       : Labu Erlenmeyer
Kategori        : Wadah
Jumlah awal     : 36
Alat berhasil ditambahkan.
```

Data alat berikutnya:

```text
Pilih menu: 1
Nama alat       : Neraca analitik
Kategori        : Alat ukur
Jumlah awal     : 6
Alat berhasil ditambahkan.
```

### 6.2 Menambah jumlah alat

Data pengujian: Multimeter ditambah 4 unit. Stok sebelumnya 8 unit dan menjadi 12 unit.

```text
Pilih menu: 2
Nama alat       : Multimeter
Jumlah ditambah : 4
Stok Multimeter sekarang: 12
```

### 6.3 Mengurangi jumlah alat

Data pengujian: Neraca analitik dikurangi 2 unit. Stok sebelumnya 6 unit dan menjadi 4 unit.

```text
Pilih menu: 3
Nama alat       : Neraca Analitik
Jumlah dikurangi: 2
Stok Neraca analitik sekarang: 4
```

### 6.4 Menampilkan informasi satu alat

Output untuk Multimeter:

```text
Pilih menu: 4
Nama alat       : Multimeter
Nama            : Multimeter
Kategori        : Elektronik
Jumlah          : 12
```

Output untuk Neraca analitik:

```text
Pilih menu: 4
Nama alat       : Neraca Analitik
Nama            : Neraca analitik
Kategori        : Alat ukur
Jumlah          : 4
```

### 6.5 Menampilkan seluruh daftar alat

```text
Pilih menu: 5
=== DAFTAR ALAT LABORATORIUM (5 jenis) ===

[1]
Nama     : Mikroskop
Kategori : Optik
Jumlah   : 5

[2]
Nama     : Tabung Reaksi
Kategori : Gelas Kimia
Jumlah   : 40

[3]
Nama     : Multimeter
Kategori : Elektronik
Jumlah   : 12

[4]
Nama     : Labu Erlenmeyer
Kategori : Wadah
Jumlah   : 36

[5]
Nama     : Neraca analitik
Kategori : Alat ukur
Jumlah   : 4
```

Ringkasan stok akhir berdasarkan output daftar:

| No. | Nama alat | Kategori | Jumlah akhir |
|---:|---|---|---:|
| 1 | Mikroskop | Optik | 5 |
| 2 | Tabung Reaksi | Gelas Kimia | 40 |
| 3 | Multimeter | Elektronik | 12 |
| 4 | Labu Erlenmeyer | Wadah | 36 |
| 5 | Neraca analitik | Alat ukur | 4 |

### 6.6 Screenshot pengujian

Simpan screenshot asli ke `docs/screenshot/` dengan nama file berikut agar gambar tampil di README.

**Tambah alat baru**

![Output tambah alat](docs/screenshot/tambah_alat.png)

**Tambah jumlah alat**

![Output tambah jumlah](docs/screenshot/tambah_multimeter.png)

**Kurangi jumlah alat**

![Output kurangi jumlah](docs/screenshot/kurangi_neraca.png)

**Tampilkan info satu alat**

![Output info alat](docs/screenshot/info_alat.png)

**Tampilkan seluruh daftar alat**

![Output seluruh daftar](docs/screenshot/daftar_alat.png)

## 7. Pembagian Peran Kelompok

| Anggota | Peran | Tanggung jawab |
|---|---|---|
| ikshel | Lead Programmer | Merancang struktur class dan membuat file header `.hpp` |
| sveta | Implementer | Mengimplementasikan method di file `.cpp` |
| sveta | Integrator | Mengelola objek dan menu program di `main.cpp` |
| kesya | Tester | Melakukan pengujian manual dan debugging |
| pika | Dokumentator | Menyusun README dan membuat class diagram |


## 8. Kesimpulan

Program Manajemen Inventaris Alat Laboratorium menyediakan fungsi untuk menambahkan alat, memperbarui jumlah stok, menampilkan informasi satu alat, dan menampilkan seluruh daftar inventaris. Berdasarkan hasil pengujian, stok Multimeter berubah menjadi 12 setelah ditambah 4 unit, sedangkan stok Neraca analitik berubah menjadi 4 setelah dikurangi 2 unit.

Program ini menggunakan konsep Object dan Class dalam C++ serta `vector` untuk mengelola kumpulan objek alat laboratorium.
