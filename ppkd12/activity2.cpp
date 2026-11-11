#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers = {10, 20, 30};
    cout << "Program part A" << endl;
    try {
        cout << "Program part B" << endl;
        int value = numbers.at(5); 
        cout << "Value: " << value << std::endl; 
        cout << "Program part C" << endl;
    }
    catch (const std::out_of_range& e) {
        cerr << "Error: Index was out of bounds!" << std::endl;
        cerr << "Details: " << e.what() << std::endl; 
    }
    cout << "Program part D" << endl;
    return 0;
}
