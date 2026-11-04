#include <iostream>
#include <set>
using namespace std;
#include <map>

int main() {
    // set<string> phoneAlphabet = {"Bravo", "Charlie", "Delta", "Echo", "Foxtrot", "Golf", "Hotel", "India", "Juliet", "Kilo", "Lima", "Mike", "November", "Oscar", "Papa", "Quebec", "Romeo", "Sierra", "Tango", "Uniform", "Victor", "Whiskey", "X-ray", "Yankee", "Zulu"};

    // for (string p : phoneAlphabet) {
    //     cout << p << endl;
    // }

    // set<int> angka = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    // for (int p : angka) {
    //     cout << p << endl;
    // }



    // map<string, int> menu = {
    //     {"Ayam", 2000},
    //     {"Bakwan", 3000},
    //     {"Tempe", 4000},
    //     {"Tahu", 5000},
    // };

    // for (auto p : menu) {
    //     cout << p.first << " : " << p.second << endl;
    // }
    // return 0;

    set<string> phoneAlphabet = {"Bravo", "Charlie", "Delta", "Alpha"};
    set<string>::iterator it;
    for (it = phoneAlphabet.begin(); it != phoneAlphabet.end(); it++) {
        cout << *it << endl;
    }

    cout << endl;

    set<string>::reverse_iterator rit;
    for (rit = phoneAlphabet.rbegin(); rit != phoneAlphabet.rend(); rit++) {
        cout << *rit << endl;
    }
}