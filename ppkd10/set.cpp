#include <iostream>
#include <set>
#include <string>
using namespace std;
#include <iterator>

int main() {
    set<string> animals = {"cat", "dog", "ant"};

    animals.insert("bird");                   // 1
    animals.erase("dog");                     // 2
    cout << (animals.find("cat") != animals.end()) << endl; // 3
    cout << animals.count("ant") << endl;     // 4
    cout << animals.size() << endl;           // 5
    cout << animals.empty() << endl;          // 6
    cout << *animals.begin() << endl;         // 7
    cout << distance(animals.begin(), animals.end()) << endl; // 8
    cout << *animals.lower_bound("cat") << endl; // 9
    cout << *animals.upper_bound("ant") << endl; // 10
    animals.clear();                          // 11

    return 0;
}