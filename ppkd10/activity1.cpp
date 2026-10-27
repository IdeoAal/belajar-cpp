#include <iostream>
using namespace std;

enum Makanan {
        NASI_PUTIH = 3,
        NASI_GORENG,
        NASI_KUNING,
        Tempe = 13,
        Telur,
        Ayam 
};

string MakananToString(Makanan m) {
    switch (m) {
        case 3: return "Nasi Putih";
        case 4:return "Nasi Goreng";
        case 5: return "Nasi Kuning";
        case 13: return "Tempe";
        case 14: return "Telur";
        case 15: return "Ayam";
        default: return "Makanan Tidak Dikenal";
    }
}

int main(){
    enum Makanan pesanan;
    pesanan = Telur;
    cout << "Pesanan anda adalah: " << MakananToString(pesanan) << endl;
    return 0;
}