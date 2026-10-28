#include <iostream>
#include <queue>
#include <string>
#include <utility>
using namespace std;

int main() {
    queue<string> animals;//kita membuat queue dengan tipe data string
    animals.push("cat");//kita menambahkan elemen "cat" ke dalam queue
    animals.push("dog");//kita menambahkan elemen "dog" ke dalam queue
    animals.push("ant");//kita menambahkan elemen "ant" ke dalam queue
    // disini queue sudah memiliki elemen yang urutannya adalah "cat", "dog", "ant"

    animals.push("bird");//1. menambahkan elemen baru di bagian paling belakang queue
                        // sehingga queue menjadi {"cat", "dog", "ant", "bird"}
    animals.emplace("fish");//2. menambahkan elemen baru di bagian paling belakang queue
                            //sehingga queue menjadi {"cat", "dog", "ant", "bird", "fish"}
                            //Perbedaan emplace dan push,
                            //emplace membuat objek langsung di dalam struktur yang mendasarinya,
                            //sedangkan push() memasukkan objek yang sudah dibentuk atau dipindahkan.
                            // push seperti mengirim paket yang sudah dibungkus
                            // emplace seperti memesan perakitan langsung di gudang
    cout << animals.front() << endl;//3. mengambil elemen paling depan queue
                                // karena tadi datanya {"cat", "dog", "ant", "bird", "fish"}
                                // maka outputnya yaitu cat
    cout << animals.back() << endl;//4. mengambil elemen paling belakang queue
                                // karena tadi datanya {"cat", "dog", "ant", "bird", "fish"}
                                // maka outputnya yaitu fish
    cout << animals.size() << endl;//5. untuk mengetahui berapa banyak elemen di dalam queue
                                // sehingga outputnya 5 karena ada 5 elemen di dalam queue
    cout << animals.empty() << endl;//6. untuk mengetahui apakah queue kosong
                                    // jika output 0 berarti false, yaitu queue tidak kosong.
                                    // jika output 1 berarti true, yaitu queue kosong.
    animals.pop();//7. menghapus elemen paling depan queue
                // sehingga queue menjadi {"dog", "ant", "bird", "fish"}

    return 0;
}