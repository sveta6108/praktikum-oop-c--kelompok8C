#ifndef ALAT_LABORATORIUM_HPP
#define ALAT_LABORATORIUM_HPP

#include <string>

// Peran A (Lead Programmer): deklarasi struktur class
class AlatLaboratorium {
private:
    // Atribut dibuat private (enkapsulasi), diakses lewat getter/setter
    std::string nama;
    std::string kategori;
    int jumlah;

public:
    // Constructor
    AlatLaboratorium();                                   // default constructor
    AlatLaboratorium(const std::string& nama,
                     const std::string& kategori,
                     int jumlah);                         // parameterized constructor

    // Getter
    std::string getNama() const;
    std::string getKategori() const;
    int getJumlah() const;

    // Setter
    void setNama(const std::string& nama);
    void setKategori(const std::string& kategori);
    void setJumlah(int jumlah);

    // Method utama sesuai soal
    void tampilkanInfo() const;
    void tambahJumlah(int n);
    void kurangiJumlah(int n);
};

#endif
