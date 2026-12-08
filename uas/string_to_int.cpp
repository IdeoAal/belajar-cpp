#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    vector<string> teksAngka = {"10", "25", "42"};
    vector<int> hasilAngka;

    for (const string& s : teksAngka) {
        hasilAngka.push_back(stoi(s)); // mengubah "10" -> 10, dst.
    }

    for (int n : hasilAngka) {
        cout << n + 5 << "\n"; // output: 15, 30, 47
    }

    return 0;
}
