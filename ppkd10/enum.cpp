#include <iostream>
using namespace std;

int main(){
    enum Makanan {
        NASI_PUTIH,
        NASI_GORENG,
        NASI_KUNING,
        Tempe,
        Telur,
        Ayam
    };
    enum Makanan pesanan;
    pesanan = Telur;
    cout << "Pesanan anda adalah: " << pesanan << endl;
    return 0;
}