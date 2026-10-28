#include <iostream>
#include <stack>
#include <string>
#include <utility>
using namespace std;

int main() {
    stack<string> animals;
    animals.push("cat");
    animals.push("dog");
    animals.push("ant");

    animals.push("bird");                 // 1. push
    animals.emplace("fish");              // 2. emplace
    cout << animals.top() << endl;        // 3. top
    cout << animals.size() << endl;       // 4. size
    cout << animals.empty() << endl;      // 5. empty
    animals.pop();                        // 6. pop

    stack<string> other;
    other.swap(animals);                  // 7. swap

    return 0;
}