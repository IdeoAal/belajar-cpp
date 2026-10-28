#include <iostream>
#include <list>
using namespace std;

int main() {
    list<string> animals = {"cat", "dog", "ant"};

    animals.push_back("bird");// 1
    animals.push_front("fish");// 2
    animals.pop_back();// 3
    animals.pop_front();// 4
    cout << animals.size() << endl;// 5
    cout << animals.empty() << endl;// 6
    cout << animals.front() << endl;// 7
    cout << animals.back() << endl;// 8
    animals.reverse();// 9. Membalik urutan
    animals.sort();// 10. Mengurutkan
    animals.unique();// 11. Menghapus duplikat berurutan

    return 0;
}