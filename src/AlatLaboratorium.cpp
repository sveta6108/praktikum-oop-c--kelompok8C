#include "AlatLaboratorium.hpp"

#include <iostream>

using namespace std;

// Peran B (Implementer): implementasi method class AlatLaboratorium

// ---------- Constructor ----------
AlatLaboratorium::AlatLaboratorium() : nama(""), kategori(""), jumlah(0) {}

AlatLaboratorium::AlatLaboratorium(const string& nama,
                                   const string& kategori,
                                   int jumlah)
    : nama(nama), kategori(kategori), jumlah(0) {
    // Lewat setter supaya validasi (jumlah tidak boleh negatif) tetap berlaku
    setJumlah(jumlah);
}

// ---------- Getter ----------
string AlatLaboratorium::getNama() const { return nama; }
string AlatLaboratorium::getKategori() const { return kategori; }
int AlatLaboratorium::getJumlah() const { return jumlah; }

// ---------- Setter ----------
void AlatLaboratorium::setNama(const string& nama) {
    this->nama = nama;  // 'this' dipakai karena nama parameter sama dengan atribut
}

void AlatLaboratorium::setKategori(const string& kategori) {
    this->kategori = kategori;
}

void AlatLaboratorium::setJumlah(int jumlah) {
    if (jumlah < 0) {
        cout << "[PERINGATAN] Jumlah tidak boleh negatif. Nilai diabaikan." << endl;
        return;
    }
    this->jumlah = jumlah;
}

// ---------- Method utama ----------
void AlatLaboratorium::tampilkanInfo() const {
    cout << "Nama     : " << nama << endl;
    cout << "Kategori : " << kategori << endl;
    cout << "Jumlah   : " << jumlah << endl;
}

void AlatLaboratorium::tambahJumlah(int n) {
    if (n <= 0) {
        cout << "[PERINGATAN] Jumlah yang ditambahkan harus lebih dari 0." << endl;
        return;
    }
    jumlah += n;
}

void AlatLaboratorium::kurangiJumlah(int n) {
    if (n <= 0) {
        cout << "[PERINGATAN] Jumlah yang dikurangi harus lebih dari 0." << endl;
        return;
    }
    if (n > jumlah) {
        cout << "[PERINGATAN] Stok tidak cukup. Stok saat ini: " << jumlah << endl;
        return;
    }
    jumlah -= n;
}
