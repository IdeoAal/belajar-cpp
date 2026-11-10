#include <iostream>
#include <vector>
#include <map>
using namespace std;

// kita buat vector dengan tipe char untuk menyimpan alfabet
vector <char> alphabet;
// kita buat map tipe char dan int untuk menyimpan alfabet dengan indeksnya
map <char, int> charToInt;

// kita buat fungsi untuk menyimpan alfabet ke dalam vector dan map
void initiateVariabel(){
    // index untuk menyimpai value dari map, dan dimualai dari 0
    int index = 0;

    for (char ch = 'a'; ch <= 'z'; ch++){
        alphabet.push_back(ch);
        // pushback untuk menyimpan alfabet ke dalam vector
        // pushback ini akan berurutan
        // jadi a index 0, b index 1, c index 2, dst
        charToInt[ch] = index;
        // kita isi map dengan key char sesuai dengan value index
        index++;
        // setiap loop index akan bertambah 1
    }

    index = 0;
    //kita buat index jadi 0 lagi agar A besar punya value 0, dan seterusnya
    // ini tidak menimpa yang non kapital, karena key nya lah yang beda
    // jadi tetep bisa disimpan walau valuenya sama
    for (char ch = 'A'; ch <= 'Z'; ++ch) {
        alphabet.push_back(ch);
        // pushback untuk menyimpan alfabet ke dalam vector
        // pushback ini akan berurutan
        // jadi a index 0, b index 1, c index 2, dst
        charToInt[ch] = index;
        // kita isi map dengan key char sesuai dengan value index
        index++;
        // setiap loop index akan bertambah 1
    }
}

// kita buat fungsi enkripsi dengan meminta input teks
// dengan argumen untuk geser index yang defaultnya 2
string encrypt(string inputText, int shiftChar = 2) {
        string outputText = "";
        // kita buat string kosong untuk menampung hasil enkripsi
        for (char ch : inputText){
        // disini loop untuk setiap char dalam inputText
            if (charToInt.count(ch) == 1){
            // jika char adalah alphabet, maka kita lakukan enkripsi
            // count adalah fungsi untuk mengecek apakah char ada di map atau tidak
            // jika ada, maka count akan mengembalikan 1,
            // jika tidak ada maka count akan mengembalikan 0
                int oldIndex = charToInt[ch];
                // old index untuk menyimpan index lama dari char
                int newIndex = (oldIndex + shiftChar) % 26;
                // new index adalah index yang digeser sesuai shifchar
                // kita modulo 26 agar jika digeser jadi lebih dari 26
                // maka index kembali ke 0, karena modulo adalah sisa bagi
                // misal index 25 + 2 = 27, maka 27 % 26 = 1, 
                // sehingga index baru adalah 1

                char newCh;
                // newCh untuk menyimpan char baru setelah enkripsi
                if (ch >= 'A' && ch <= 'Z') {
                // kita cek apakah char adalah huruf besar atau kecil
                newCh = 'A' + newIndex;
                // Jika kapital, hasilnya juga harus kapital
                }
                else {
                // Jika nonkapital, hasilnya tetap nonkapital
                newCh = 'a' + newIndex;
                }

                outputText += newCh;
                // hasil enkripsi ditambahkan ke outputText

            }else{
                outputText += ch;
                // yang tidak dienkripsi tetap ditambahkan ke outputText
            }
        }
        return outputText;
        // kita return outputText sebagai hasil enkripsi
}

// kita buat fungsi dekripsi dengan meminta input teks
// dengan argumen untuk geser index yang defaultnya 2
string decrypt(string inputText, int shiftChar = 2) {
    string outputText = "";

    for (char ch : inputText) {
    // disini loop untuk setiap char dalam inputText
        if (charToInt.count(ch) == 1) {
        // jika char adalah alphabet, maka kita lakukan enkripsi
        // count adalah fungsi untuk mengecek apakah char ada di map atau tidak
        // jika ada, maka count akan mengembalikan 1,
        // jika tidak ada maka count akan mengembalikan 0
            int oldIndex = charToInt[ch];
            // old index untuk menyimpan index lama dari char

            int newIndex = (oldIndex - shiftChar + 26) % 26;
            // untuk dekripsi kita harus geser kekiri seuai shiftchar
            // maka dilakukan operaasi pengurangan
            // ditambah 26 agar tidaknegatif hasilnya
            // modulo 26 agar index tetap di rentang 0-25
            char newCh;
            // newCh untuk menyimpan char baru setelah dekripsi
            if (ch >= 'A' && ch <= 'Z') {
            // kita cek apakah char adalah huruf besar atau kecil
                newCh = 'A' + newIndex;
                // jika kapital, hasilnya juga harus kapital
            }
            else {
            // jika nonkapital, hasilnya tetap nonkapital
                newCh = 'a' + newIndex;
            }

            outputText += newCh;
            // hasil dekripsi ditambahkan ke outputText
        }
        else {
            outputText += ch;
            // yang tidak didekripsi tetap ditambahkan ke outputText
        }
    }
    return outputText;
    // kita return outputText sebagai hasil dekripsi
}

int main(){
    initiateVariabel();
    // kita panggil fungsi initiateVariabel untuk mengisi vector dan map dengan alfabet

    string inputText;
    // kita buat string kosong untuk menampung input teks dari user
    cout << "Masukan Teks untuk dienkripsi: ";
    // kita minta user untuk memasukan teks yang akan dienkripsi
    getline(cin, inputText);
    // kita gunakan getline agar bisa membaca spasi
    // kemudian inputan user disimpan ke dalam inputText
    string encryptedText = encrypt(inputText);
    // kita panggil fungsi encrypt untuk mengenkripsi inputText
    cout << "Hasil Enkripsi: " << encryptedText << endl;
    // kita tampilkan hasil enkripsi ke layar

    cout << "Masukan Teks untuk didekripsi: ";
    // kita minta user untuk memasukan teks yang akan didekripsi
    getline(cin, inputText);
    // kita gunakan getline agar bisa membaca spasi
    // kemudian inputan user disimpan ke dalam inputText
    string decryptedText = decrypt(inputText);
    // kita panggil fungsi decrypt untuk mendekripsi inputText
    cout << "Hasil Dekripsi: " << decryptedText << endl;
    // kita tampilkan hasil dekripsi ke layar

    return 0;
}