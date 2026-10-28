#include <iostream>
#include <list>
using namespace std;

int main() {
    list<string> animals = {"cat", "dog", "ant"};

    animals.push_back("bird");//1. menambah elemen baru di bagian paling belakang
                              //sehingga list menjadi {"Cat", "Dog", "Ant", "Bird"}
    animals.push_front("fish");// 2. menambah elemen baru di bagian paling depan
                                // sehingga list menjadi {"fish", "Cat", "Dog", "Ant", "Bird"}
    animals.pop_back();// 3. menghapus elemen paling belakang
                        // sehingga list menjadi {"fish", "Cat", "Dog", "Ant"}
    animals.pop_front();// 4. menghapus elemen paling depan
                        // sehingga list menjadi {"Cat", "Dog", "Ant"}
    cout << animals.size() << endl;// 5. untuk mengetahui berapa banyak elemen di dalam list
                                    // sehingga outputnya 3 karena ada 3 elemen di dalam list
    cout << animals.empty() << endl;// 6. memeriksa apakah list kosong
                                    // Jika list memiliki elemen outputnya 0,
                                    // Jika tidak memiliki elemen outputnya1
    cout << animals.front() << endl;// 7. membaca elemen pertama
                                    // sehingga outputnya Cat karena elemen pertama adalah Cat
    cout << animals.back() << endl;// 8. membaca elemen terakhir
                                    // sehingga outputnya Ant karena elemen terakhir adalah Ant
    animals.reverse();// 9. Membalik urutan elemen
                      // sehingga list menjadi {"Ant", "Dog", "Cat"}
    animals.sort();// 10. Mengurutkan elemen dalam list sesuai abjad
                   // sehingga list menjadi {"Ant", "Cat", "Dog"}
                    //namun jika list berisi int diurutkan
                    //menggunakan operator kurang dari
    animals.unique();// 11. Menghapus elemen yang sama dalam list
                    // karena tidak ada yang sama maka tetap
                    // {"Ant", "Cat", "Dog"}
    return 0;
}