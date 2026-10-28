#include <iostream>
using namespace std;

int main(){
    int angka = 10;
    int& refAngka = angka;

    cout << "angka: " << angka << endl;
    cout << "referensi angka: " << refAngka << endl;
    cout << "memory address angka: " << &angka << endl;
    cout << "memory address referensi angka: " << &refAngka << endl;

    int* memAngka = &angka;
    cout << "memory address angka: " << memAngka << endl;
    
    cout << "angka: " << *memAngka << endl;
    return 0;
}