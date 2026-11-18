#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

int main() {
    // kita inisialisasi string teks
    string teks = "Halo duina";
    
    // Kita masuk ke blok try
    try {
        size_t panjangBaruYangDiminta = -1; 
        // kita tentukan ukuran panjang teks baru
        // ita beri -1 pada tipe data size_t agar berubah menjadi angka positif 
        // terbesar, yang dipastikan melebihi kapasitas teks.max_size().

        // kita cek apakah panjang yang diminta melebihi batas kapasitas maksimum string
        if (panjangBaruYangDiminta > teks.max_size()) {
            // karena true (melebihi kapasitas), maka throw dijalankan.
            // Blok kode akan dilempar keluar dari try dan ditangkap oleh catch
            throw length_error("Panjang teks yang diminta melebihi batas maksimal kapasitas string!");
        }

        // Karena throw dijalankan, baris kode di bawah ini yang
        // masih di dalam blok try tidak akan dijalankan.
        teks.resize(panjangBaruYangDiminta); 
        
        cout << "Panjang string berhasil diubah!" << endl; 
    }

    // disini setalah throw mendeteksi masalah dan melempar,
    // maka catch akan menangkap dan menjalankan program
    catch (const std::length_error& e) {
        // Menampilkan pesan bahwa request panjang string tidak valid
        cerr << "Error: String length was out of allowed bounds!" << endl;
        // Menampilkan pesan custom yang ditulis di dalam tanda kurung throw di atas
        cerr << "Details: " << e.what() << endl; 
    }
    
    return 0;
}
