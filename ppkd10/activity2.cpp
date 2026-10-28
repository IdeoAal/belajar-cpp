#include <iostream>
#include <vector>
using namespace std;

void printData(vector<string> myData){
    for(int i = 0; i < myData.size(); i++){
        cout << myData[i] << endl;
    }
}

int main(){
    vector<string> animals = {"Cat", "Dog", "Ant"};
    printData(animals);

    animals.push_back("Sheep");//1. menambah elemen baru di bagian paling belakang vector
                              //sehingga vector menjadi {"Cat", "Dog", "Ant", "Sheep"}
    animals.pop_back();//2. menghapus elemen paling belakang
                        //sehingga vector menjadi {"Cat", "Dog", "Ant"}
    cout << animals.size() << endl;//3. untuk mengetahui berapa banyak elemen di dalam vector.
                                    // sehingga outputnya 3 karena ada 3 elemen di dalam vector
    cout << animals.capacity() << endl;//4. menunjukkan banyak elemen yg bisa ditampung 
                                    // sebelum perlu menambah kapasitas penyimpanannya.
                                    // jika size() untuk mengetahui jumlah elemen yg ada di dalam vector, 
                                    // capacity() untuk tau jumlah kapasistas penympanan sudah disediakan
    cout << animals.empty() << endl;//5. memeriksa apakah vector kosong
                                    // jika output 0 berarti false, yaitu vector tidak kosong.
                                    // jika output 1 berarti true, yaitu vector kosong.
    cout << animals.front() << endl;//6. mengambil elemen pertama
                                    // karena tadi datanya {"Cat", "Dog", "Ant"}
                                    // maka outputnya yaitu Cat
    cout << animals.back() << endl;//7. mengambil elemen terakhir
                                    // karena tadi datanya {"Cat", "Dog", "Ant"}
                                    // maka outputnya yaitu Ant
    animals.insert(animals.begin() + 1, "fish");//8. menyisipkan elemen pada posisi tertentu
                                            // sehingga vector menjadi {"Cat", "fish", "Dog", "Ant"}
    animals.erase(animals.begin());//9. menghapus elemen pada posisi tertentu
                                // sehingga vector menjadi {"fish", "Dog", "Ant"}
    animals.clear();//10. menghapus semua elemen
                    // sehingga vector menjadi {}
    printData(animals);

    return 0;
}