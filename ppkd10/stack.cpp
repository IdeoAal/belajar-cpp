#include <iostream>
#include <stack>
#include <string>
#include <utility>
using namespace std;

int main() {
    stack<string> animals;//kita membuat stack dengan tipe data string
    animals.push("cat");//kita menambahkan elemen "cat" ke dalam stack
    animals.push("dog");//kita menambahkan elemen "dog" ke dalam stack
    animals.push("ant");//kita menambahkan elemen "ant" ke dalam stack
    // disini stack sudah memiliki elemen yang urutannya adalah "ant", "dog", "cat"

    animals.push("bird");//1. menambahkan elemen baru di bagian paling atas stack
                        // sehingga stack menjadi {"bird", "ant", "dog", "cat"}
    animals.emplace("fish");//2. menambahkan elemen baru di bagian paling atas stack
                            //sehingga stack menjadi {"fish", "bird", "ant", "dog", "cat"}
                            //Perbedaan emplace dan push,
                            //emplace membuat objek langsung di dalam struktur yang mendasarinya,
                            //sedangkan push() memasukkan objek yang sudah dibentuk atau dipindahkan.
                            // push seperti mengirim paket yang sudah dibungkus
                            // emplace seperti memesan perakitan langsung di gudang
    cout << animals.top() << endl;//3. mengambil elemen paling atas stack
                                // karena tadi datanya {"fish", "bird", "ant", "dog", "cat"}
                                // maka outputnya yaitu fish
    cout << animals.size() << endl;//4. untuk mengetahui berapa banyak elemen di dalam stack
                                    // sehingga outputnya 5 karena ada 5 elemen di dalam stack
    cout << animals.empty() << endl;//5. untuk mengetahui apakah stack kosong
                                    // jika output 0 berarti false, yaitu stack tidak kosong.
                                    // jika output 1 berarti true, yaitu stack kosong.
    animals.pop();//6. menghapus elemen paling atas stack
                // sehingga stack menjadi {"bird", "ant", "dog", "cat"}

    stack<string> other; //kita buat stack lain dengan tipe data string
    other.push("rabbit");//kita menambahkan elemen "rabbit" ke dalam stack other

    animals.swap(other);//7. menukar isi stack animals dengan stack other
                        // sehingga stack animals menjadi {"rabbit"}
                        // dan stack other menjadi {"bird", "ant", "dog", "cat"}
    return 0;
}