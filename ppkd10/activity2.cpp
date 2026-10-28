#include <iostream>
#include <vector>
using namespace std;

void printData(vector<string> myData){
    for(int i = 0; i < myData.size(); i++){
        cout << myData[i] << endl;
    }
}

int main(){
    vector<string> animals = {"Cat", "Dog", "Ant"};
    printData(animals);

    animals.push_back("Sheep");//1. 
    animals.pop_back();//2. 
    cout << animals.size() << endl;//3. 
    cout << animals.capacity() << endl;//4. 
    cout << animals.empty() << endl;//5. 
    cout << animals.front() << endl;//6. 
    cout << animals.back() << endl;//7. 
    animals.insert(animals.begin(), "fish");//8.
    animals.erase(animals.begin());//9.
    animals.clear();//10.
    printData(animals);

    return 0;
}