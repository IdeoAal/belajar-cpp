#include <iostream>
#include <stdexcept> // Diperlukan untuk std::invalid_argument

using namespace std;

int main() {
    // kita misalnya punya int umur -5
    // tentu saja ini melangar aturan dan tidak valid
    int inputUmur = -5;
    
    // kita masuk ke blok try
    try {
        // kita cek apakah input umur melanggar aturan logika (negatif atau terlalu tua)
        if (inputUmur < 0 || inputUmur > 150) {
            // karena true (umur -5 bernilai negatif), maka throw dijalankan.
            // Blok kode akan dilempar keluar dari try dan ditangkap oleh catch
            throw invalid_argument("Umur tidak boleh bernilai negatif atau lebih dari 150 tahun!");
        }

        // Karena throw dijalankan, baris kode di bawah ini yang
        // masih di dalam blok try TIDAK AKAN dijalankan.
        cout << "Berhasil! Umur Anda terverifikasi: " << inputUmur << " tahun." << endl;
        cout << "Program part C" << endl;
    }
    // Disini kode dilanjutkan setelah throw dijalankan,
    // kemudian masuk ke blok catch yang spesifik menangkap std::invalid_argument
    catch (const std::invalid_argument& e) {
        // Menampilkan pesan bahwa argumen yang dimasukkan salah
        cerr << "Error: Invalid argument provided!" << endl;
        // Menampilkan pesan custom yang ditulis di dalam tanda kurung throw di atas
        cerr << "Details: " << e.what() << endl; 
    }
    return 0;
}
