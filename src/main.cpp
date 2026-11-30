#include <cctype>
#include <iostream>
#include <limits>
#include <string>
#include <vector>

#include "AlatLaboratorium.hpp"

using namespace std;

// Peran C (Integrator): mengelola list objek dan menu program

// Mencari indeks alat berdasarkan nama (tidak membedakan huruf besar/kecil).
// Mengembalikan -1 bila tidak ditemukan.
static int cariAlat(const vector<AlatLaboratorium>& daftar, const string& nama) {
    auto kecil = [](string s) {
        for (char& c : s) c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
        return s;
    };
    for (size_t i = 0; i < daftar.size(); i++) {
        if (kecil(daftar[i].getNama()) == kecil(nama)) return static_cast<int>(i);
    }
    return -1;
}

static void tampilkanDaftar(const vector<AlatLaboratorium>& daftar) {
    if (daftar.empty()) {
        cout << "Belum ada alat yang tercatat." << endl;
        return;
    }
    cout << "=== DAFTAR ALAT LABORATORIUM (" << daftar.size() << " jenis) ===" << endl;
    for (size_t i = 0; i < daftar.size(); i++) {
        cout << "[" << i + 1 << "]" << endl;
        daftar[i].tampilkanInfo();
        cout << "-----------------------------" << endl;
    }
}

static int bacaAngka(const string& prompt) {
    int nilai;
    while (true) {
        cout << prompt;
        if (cin >> nilai) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return nilai;
        }
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Input harus berupa angka. Coba lagi." << endl;
    }
}

static string bacaTeks(const string& prompt) {
    string teks;
    cout << prompt;
    getline(cin, teks);
    return teks;
}

static void tampilkanMenu() {
    cout << "\n===== MANAJEMEN INVENTARIS LABORATORIUM =====" << endl;
    cout << "1. Tambah alat baru" << endl;
    cout << "2. Tambah jumlah alat" << endl;
    cout << "3. Kurangi jumlah alat" << endl;
    cout << "4. Tampilkan info satu alat" << endl;
    cout << "5. Tampilkan seluruh daftar alat" << endl;
    cout << "0. Keluar" << endl;
}

int main() {
    // Koleksi beberapa objek alat menggunakan vector
    vector<AlatLaboratorium> daftarAlat;

    // Data awal sesuai contoh kasus di soal
    daftarAlat.push_back(AlatLaboratorium("Mikroskop", "Optik", 5));
    daftarAlat.push_back(AlatLaboratorium("Tabung Reaksi", "Gelas Kimia", 40));
    daftarAlat.push_back(AlatLaboratorium("Multimeter", "Elektronik", 8));

    int pilihan;
    do {
        tampilkanMenu();
        pilihan = bacaAngka("Pilih menu: ");

        switch (pilihan) {
            case 1: {
                string nama = bacaTeks("Nama alat     : ");
                if (cariAlat(daftarAlat, nama) != -1) {
                    cout << "Alat \"" << nama
                         << "\" sudah ada. Gunakan menu 2 untuk menambah jumlahnya." << endl;
                    break;
                }
                string kategori = bacaTeks("Kategori      : ");
                int jumlah = bacaAngka("Jumlah awal    : ");
                if (jumlah < 0) {
                    cout << "Jumlah tidak boleh negatif. Alat tidak ditambahkan." << endl;
                    break;
                }
                daftarAlat.push_back(AlatLaboratorium(nama, kategori, jumlah));
                cout << "Alat berhasil ditambahkan." << endl;
                break;
            }
            case 2:
            case 3: {
                string nama = bacaTeks("Nama alat     : ");
                int idx = cariAlat(daftarAlat, nama);
                if (idx == -1) {
                    cout << "Alat tidak ditemukan." << endl;
                    break;
                }
                int n = bacaAngka(pilihan == 2 ? "Jumlah ditambah: " : "Jumlah dikurangi: ");
                if (pilihan == 2) daftarAlat[idx].tambahJumlah(n);
                else daftarAlat[idx].kurangiJumlah(n);
                cout << "Stok " << daftarAlat[idx].getNama() << " sekarang: "
                     << daftarAlat[idx].getJumlah() << endl;
                break;
            }
            case 4: {
                string nama = bacaTeks("Nama alat     : ");
                int idx = cariAlat(daftarAlat, nama);
                if (idx == -1) cout << "Alat tidak ditemukan." << endl;
                else daftarAlat[idx].tampilkanInfo();
                break;
            }
            case 5:
                tampilkanDaftar(daftarAlat);
                break;
            case 0:
                cout << "Terima kasih. Program selesai." << endl;
                break;
            default:
                cout << "Menu tidak valid." << endl;
        }
    } while (pilihan != 0);

    return 0;
}
