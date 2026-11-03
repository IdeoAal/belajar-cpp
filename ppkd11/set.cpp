#include <iostream>
#include <set>
using namespace std;

int main(){

    set<string> phoneticAlphabet = {"Bravo", "Delta", "Alpha", "Bravo", "Charlie", "Alpha"};

    for (string p : phoneticAlphabet){
        cout << p << "\n";
    }

    set<int> angka = {5, 2, 4, 1, 3};

    for (int i : angka){
        cout << i << "\n";
    }

}