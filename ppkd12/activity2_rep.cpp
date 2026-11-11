#include <iostream>
#include <vector>

using namespace std;

int main() {
    // inisialisasi vector number dengan tipe int 
    // kemudian diisi dengan 10, 20, 30
    vector<int> numbers = {10, 20, 30};
    // cetak "Program Part A"
    cout << "Program part A" << endl;
    // kita masuk ke blok try
    try {
        // kita cetak "Program Part B"
        cout << "Program part B" << endl;

        // kita cek apakah 5 lebih atau sama dengan banyaknya vector
        if (5 >= numbers.size()) {
            // karena true maka throw dijalankan
            // maka blok kode akan dilempar keluar dari try
            // dan ditangkap catch
            throw out_of_range("Indeks 5 berada di luar batas ukuran vector!");
        }

        // karena trhow dijalankan, baris kode dibawah nya yang
        // masih di blok try tidak dijalankan
        int value = numbers[5]; 
        cout << "Value: " << value << std::endl; 
        cout << "Program part C" << endl;
    }
    // disini kode dilanjutkan setelah throw dijalankan
    // kemudian masuk ke blok catch
    catch (const std::out_of_range& e) {
        // menampilkan pesan bahwa index melebihi batas
        cerr << "Error: Index was out of bounds!" << std::endl;
        // menampilkan pesan custom yang ditulis di dalam
        // tanda kurung throw diatas
        cerr << "Details: " << e.what() << std::endl; 
    }
    // terakhir mencetak "Program Part D"
    cout << "Program part D" << endl;
    return 0;
}
