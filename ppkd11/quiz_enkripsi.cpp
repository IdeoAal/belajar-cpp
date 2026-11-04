#include <iostream>
#include <vector>
#include <map>
using namespace std;
#include <cctype>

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
        charToInt[ch] = index;
        // kita isi map dengan key char sesuai dengan value index
        index++;
        // setiap loop index akan bertambah 1, sehingga A=0, B=1, C=2, dst
    }

    index = 0;
    //kita buat index jadi 0 lagi agar A besar punya value 0, dan seterusnya
    for (char ch = 'A'; ch <= 'Z'; ++ch) {
        alphabet.push_back(ch);
        // pushback untuk menyimpan alfabet ke dalam vector
        charToInt[ch] = index;
        // kita isi map dengan key char sesuai dengan value index
        index++;
        // setiap loop index akan bertambah 1, sehingga A=0, B=1, C=2, dst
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
            int oldIndex = charToInt[ch];
            // old index untuk menyimpan index lama dari char

            int newIndex = (oldIndex - shiftChar + 26) % 26;
            //  untuk dekripsi kita harus geser kekiri seuai shiftchar
            // maka dilakukan operaasi pengurangan
            // ditambah 26 agar tidaknegatif hasilnya
            // modulo 26 agar index tetap di rentang 0-25
            char newCh;

            if (ch >= 'A' && ch <= 'Z') {
                newCh = 'A' + newIndex;
            }
            else {
                newCh = 'a' + newIndex;
            }

            outputText += newCh;
        }
        else {
            outputText += ch;
        }
    }

    return outputText;
}

int main(){
    initiateVariabel();
    string inputText;
    cout << "Masukan Teks untuk dienkripsi: ";
    getline(cin, inputText);
    string encryptedText = encrypt(inputText);
    cout << "Hasil Enkripsi: " << encryptedText << endl;

    cout << "Masukan Teks untuk didekripsi: ";
    getline(cin, inputText);
    string decryptedText = decrypt(inputText);
    cout << "Hasil Dekripsi: " << decryptedText << endl;

    return 0;
}