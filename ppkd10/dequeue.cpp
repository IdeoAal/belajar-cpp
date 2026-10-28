#include <iostream>
#include <deque>
#include <string>
using namespace std;

int main() {
    //kita membuat deque dengan tipe data string
    deque<string> animals = {"cat", "dog", "ant"};

    animals.push_back("bird");//1. menambahkan elemen baru di bagian paling belakang deque
                            // sehingga deque menjadi {"cat", "dog", "ant", "bird"}
    animals.push_front("fish");//2. menambahkan elemen baru di bagian paling depan deque
                            // sehingga deque menjadi {"fish", "cat", "dog", "ant", "bird"}
    animals.pop_back();//3. menghapus elemen paling belakang deque
                            // sehingga deque menjadi {"fish", "cat", "dog", "ant"}
    animals.pop_front();//4. menghapus elemen paling depan deque
                            // sehingga deque menjadi {"cat", "dog", "ant"}
    cout << animals.size() << endl;//5. untuk mengetahui berapa banyak elemen di dalam deque
                            // sehingga outputnya 3 karena ada 3 elemen di dalam deque
    cout << animals.empty() << endl;//6. untuk mengetahui apakah deque kosong
                            // jika output 0 berarti false, yaitu deque tidak kosong.
                            // jika output 1 berarti true, yaitu deque kosong.
    cout << animals.at(1) << endl; //7. mengambil elemen pada posisi tertentu
                            // karena tadi datanya {"cat", "dog", "ant"}
                            // maka outputnya yaitu dog
    cout << animals.front() << endl;//8. mengambil elemen paling depan deque
                            // karena tadi datanya {"cat", "dog", "ant"}
                            // maka outputnya yaitu cat
    cout << animals.back() << endl;//9. mengambil elemen paling belakang deque
                            // karena tadi datanya {"cat", "dog", "ant"}
                            // maka outputnya yaitu ant
    animals.resize(5, "rabbit");//10. mengubah ukuran deque menjadi 5
                            // jika ukuran baru lebih besar dari ukuran lama,
                            // maka elemen tambahan akan diisi dengan "rabbit"
                            // sehingga deque menjadi {"cat", "dog", "ant", "rabbit", "rabbit"}
    animals.clear();//11. menghapus semua elemen
                            // sehingga deque menjadi {}

    return 0;
}