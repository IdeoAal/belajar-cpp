#include <iostream>
#include <map>
using namespace std;

int main(){
    map<string, int> menu = {{"Tahu", 2000}, {"Ayam", 8000}, {"Sambal Bawang", 10000}};

    // cout << "Harga Tahu Adalah: " << menu["Tahu"] << "\n";

    // menu["Ayam"] = 9000;

    // cout << "Harga Ayam Adalah: " << menu["Ayam"] << "\n";

    // for (const auto& pasangan : menu){
    //     cout << pasangan.first << ": " << pasangan.second << "\n";
    // }

    // cout <<endl;

    // for (const auto& [nama, harga] : menu) {
    //     std::cout << nama << " harganya " << harga << " rupiah\n";
    // }

    for (pair<const string, int> m : menu){
        cout << m.first << ": " << m.second << "\n";
    }

    for (auto m : menu){
        cout << m.first << ": " << m.second << "\n";
    }
}