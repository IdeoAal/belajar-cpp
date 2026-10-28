#include <iostream>
#include <queue>
#include <string>
#include <utility>
using namespace std;

int main() {
    queue<string> animals;
    animals.push("cat");
    animals.push("dog");
    animals.push("ant");

    animals.push("bird");                 // 1. push
    animals.emplace("fish");              // 2. emplace
    cout << animals.front() << endl;      // 3. front
    cout << animals.back() << endl;       // 4. back
    cout << animals.size() << endl;       // 5. size
    cout << animals.empty() << endl;      // 6. empty
    animals.pop();                        // 7. pop

    queue<string> other;
    other.swap(animals);                  // 8. swap
    queue<string> salinan(other);         // 9. Copy constructor

    queue<string> ketiga;
    ketiga = other;                       // 10. Copy assignment

    cout << (ketiga == other) << endl;    // 11. Operator ==

    return 0;
}