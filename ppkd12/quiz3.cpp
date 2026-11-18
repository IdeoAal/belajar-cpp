#include <iostream>
#include <vector>
#include <string>
#include <stdexcept>

using namespace std;

// kita buat struct untuk menyimpan pertanyaan,
// opsi jawaban, kunci jawban, dan bobot
struct Soal {
    string pertanyaan;
    string opsi[4];
    char kunciJawaban;
    int bobotSkor;
};

int main() {
    // kita buat vector untuk menyimpan value struct kita
    // atau bisa dibilang menyimpan soal, opsi, kunci, dan bobot 
    vector<Soal> daftarSoal = {
        {
            "Apa ibu kota negara Indonesia?", 
            {"a. Jakarta", "b. Bandung", "c. Surabaya", "d. Medan"}, 
            'a', 
            50
        },
        {
            "Tipe data apa yang digunakan untuk menyimpan karakter tunggal?", 
            {"a. int", "b. string", "c. float", "d. char"}, 
            'd', 
            50
        }
    };

    // kita inisialisasi jumlah soal untuk parameter for
    int totalSoal = daftarSoal.size();
    // kita buat skor akhir dimulai dari 0
    int skorAkhir = 0;

    cout << "Selamat Datang di Kuiz Kepintaran" << endl;
    // kita sapa, dan kita kasih petunjuk pengisian jawaban
    cout << "Aturan: Hanya masukkan huruf kecil (a, b, c, d)!" << endl << endl;

    // kita buat for mulai dari 0 sampai panjang vector
    // karena index vector dimulai 0
    for (int i = 0; i < totalSoal; i++) {
        // kita cetak soal dulu (ini i+1 karena i mulai dari 0)
        cout << "Soal " << (i + 1) << ": " << daftarSoal[i].pertanyaan << endl;
        // lalu kita cetak setiap opsi jawaban
        for (int j = 0; j < 4; j++) {
            cout << "  " << daftarSoal[i].opsi[j] << endl;
        }

        // kita buat tempat untuk menyiman jawaban user
        // lalu minta user input dan disimpan ke tempat tadi
        char jawabanUser;
        cout << "Jawaban Anda: ";
        cin >> jawabanUser;

        // kita masuk ke blok try
        try {
            // kita cek apakah inputan user adalah selain a b c d
            // kalo true masuk ke dalam blok if
            if (jawabanUser < 'a' || jawabanUser > 'd') {
                // karena buka abcd yang di input, maka kita lempar alur kode keluar
                // agar di tangkap oleh catch
                throw invalid_argument("Input harus berupa huruf kecil antara a sampai d!");
            }
            // jika inputan user adalah salah satu dari abcd
            // maka ga masuk if diatas dan lanjut cek if disini
            // kita cek apakah inputan user sesuai kunci
            if (jawabanUser == daftarSoal[i].kunciJawaban) {
                // jika true maka skor akhir ditambah bobot soal
                // dimana bobot soalnya 50
                skorAkhir += daftarSoal[i].bobotSkor;
                // lalu ditampilkan dapet skor berapa
                cout << "**Jawaban Benar! Anda mendapatkan skor " << daftarSoal[i].bobotSkor << ".";
                cout << endl << endl;
            } else {
                // kalo salah masuk else sini dah skor akhir ga nambah
                // dan ditampilkan kalo dia salah dan dapet 0 skor
                cout << "**Jawaban Salah! Anda mendapatkan skor 0." << endl << endl;
            }

        }
        // disini jika throw dijalankan maka akan dilanjut oleh catch
        // lalu masuk blok kode catch, tapi kalo ga dijalankan thrownya,
        // maka catch akan diabaikan
        catch (const invalid_argument& e) {
            // nah kita tampilkan pesan sesuai isi throw diatas,
            // dan minta user input yang benar
            cerr << "\n[Error]: " << e.what() << endl;
            cerr << "[Peringatan]: Silakan jawab ulang soal nomor " << (i + 1) << " dengan benar!\n\n";
            // nah disini fungsi i-- adalah agar ketika user salah masukin jawban
            // agar soal masih berada di soal sama, atau bisa dibilang agar perulangannya ga nambah
            // meskipun ada i-- ini, walau user masukin bener ini ga dijalankan
            // karena catch hanya dijalankan ketika throw berjalan atau bisa dibilang user salah input
            i--;
        }
        // kemudian ini akan kembali ke atas, yaitu ke for sampai 
        // semua soal selesai ditampilkan dan dijawab
    }

    cout << endl;
    // teakhir jika soal selesai ditampilkan dan dijawab, kita tampilkam
    // untuk skor akhir
    cout << "Kuis Selesai! Total Skor Anda: " << skorAkhir << " / 100" << endl;

    return 0;
}
