#include <iostream>
using namespace std;

int main(){
    enum Makanan {
        NASI_PUTIH = 3,
        NASI_GORENG,
        NASI_KUNING,
        Tempe = 13,
        Telur,
        Ayam 
    };
    enum Makanan pesanan;
    pesanan = NASI_KUNING;
    cout << "Pesanan anda adalah: " << pesanan << endl;
    return 0;
}