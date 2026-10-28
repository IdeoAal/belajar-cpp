#include <iostream>
#include <vector>
using namespace std;

void printData(vector<string> myData){
    for(int i = 0; i < myData.size(); i++){
        cout << myData[i] << endl;
    }
}

int main(){
    // vector<string> animals = {"Cat", "Dog", "Ant"};
    // cout << animals[0] << endl;
    // cout << animals.at(0) << endl;

    // animals[1] = "Elephant";
    // cout << animals[1] << endl;

    // animals.at(2) = "Horse";
    // cout << animals.at(2) << endl;
    vector<string> animals = {"Cat", "Dog", "Ant"};
    printData(animals);
}