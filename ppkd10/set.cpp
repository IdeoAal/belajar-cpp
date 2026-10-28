#include <iostream>
#include <set>
#include <string>
using namespace std;
#include <iterator>

int main() {
    //kita membuat set dengan tipe data string
    set<string> animals = {"cat", "dog", "ant"};
    //elemen didalam set akan diurutkan secara otomatis dan tidak ada duplikasi
    //sehingga set menjadi {"ant", "cat", "dog"}
    animals.insert("bird");//1. menambahkan element bird kedalam set
                            // sehingga set menjadi {"ant", "Bird", "cat", "dog"}
    animals.erase("dog");//2. menghapus element dog
                        // sehingga {"ant", "Bird", "cat"}
    cout << (animals.find("cat") != animals.end()) << endl;//3. memeriksa apakah element cat ada di dalam set
                            // jika ada outputnya 1, jika tidak ada outputnya 0
    cout << animals.count("ant") << endl;//4. menghitung jumlah element ant di dalam set
                            // karena set tidak bisa memiliki duplikasi, maka outputnya 1
    cout << animals.size() << endl;//5. untuk mengetahui berapa banyak elemen di dalam set
                            // sehingga outputnya 3 karena ada 3 elemen di dalam set
    cout << animals.empty() << endl;//6. untuk mengetahui apakah set kosong
                            // jika output 0 berarti false, yaitu set tidak kosong.
                            // jika output 1 berarti true, yaitu set kosong.
    cout << *animals.begin() << endl;//7. mengambil elemen pertama
                            // karena tadi datanya {"ant", "Bird", "cat"}
                            // maka outputnya yaitu ant
    cout << distance(animals.begin(), animals.end()) << endl;
                            //8. menghitung jarak antara iterator begin dan end
                            // sehingga outputnya 3 karena ada 3 elemen di dalam set
    cout << *animals.lower_bound("cat") << endl;//9. mengambil elemen pertama yang lebih besar atau sama dengan "cat"       
                            // karena tadi datanya {"ant", "Bird", "cat"}
                            // maka outputnya yaitu cat
    cout << *animals.upper_bound("ant") << endl;//10. mengambil elemen pertama yang lebih besar dari "ant"
                            // karena tadi datanya {"ant", "Bird", "cat"}
                            // maka outputnya yaitu Bird
    animals.clear();//11. menghapus semua elemen
                    // sehingga set menjadi {}

    return 0;
}