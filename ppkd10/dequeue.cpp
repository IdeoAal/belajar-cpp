#include <iostream>
#include <deque>
#include <string>
using namespace std;

int main() {
    deque<string> animals = {"cat", "dog", "ant"};

    animals.push_back("bird");          // 1
    animals.push_front("fish");         // 2
    animals.pop_back();                 // 3
    animals.pop_front();                // 4
    cout << animals.size() << endl;     // 5
    cout << animals.empty() << endl;    // 6
    cout << animals.at(1) << endl;      // 7
    cout << animals.front() << endl;    // 8
    cout << animals.back() << endl;     // 9
    animals.resize(5, "rabbit");        // 10. Mengubah ukuran
    animals.clear();                   // 11. Menghapus semua

    return 0;
}