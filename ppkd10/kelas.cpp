#include <iostream>
using namespace std;

// disini kita buat enumnya dulu, berisi daftar makanan yang tersedia
// untuk nasi putih dan tempe kita seting indexnya manual 
enum Makanan {
        NASI_PUTIH = 3,
        NASI_GORENG,
        NASI_KUNING,
        TEMPE = 13,
        TELUR,
        AYAM
    };

string MakananToString(Makanan m){
    switch(m){
        case 3: return "Nasi Putih"; //case 3 berisi telur seuai index yang kita seting
        case 4: return "Nasi Goreng"; //nasi goreng indexnya 4 karena urut setelah 3
        case 5: return "Nasi Kuning"; // nasi kuning indexnya 5 karena urut setelah 4
        case 13: return "Tempe"; //case 13 berisi tempe sesuai index yang kita seting
        case 14: return "Telur";//telur indexnya 14 karena urut setelah 13
        case 15: return "Ayam"; // ayam indexnya 15 karena urut setelah 14
        default : return "Makanan Tidak Dikenal"; // kalo ada index yang tidak sesuai nanti masuk sini
    }
}

int main(){
    //kita buat variabel enum untuk menampung pesanan makanan
    enum Makanan pesanan;
    // kita isi pesan dengan telur
    pesanan = TELUR;
    // saat di tampilkan akan mengeluarkan "telur" dalam bntuk string
    cout << MakananToString(pesanan) << endl;

    int angka = 15;
    int& refAngka = angka;
    cout << "angka: " << angka << endl;
    cout << "refAngka: " << refAngka << endl;
    cout << "memori address refAngka: " << &refAngka << endl;
    
    int* memAngka = &angka;
    cout << "memori address angka: " << memAngka << endl;
    cout << "angka: " << *memAngka << endl;
}