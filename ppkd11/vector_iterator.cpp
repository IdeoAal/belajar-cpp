#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<string> phoneticAlphabet = {"Bravo", "Delta", "Alpha", "Bravo","Charlie", "Alpha"};

    vector<string>::iterator vit;
    for (vit = phoneticAlphabet.begin(); vit != phoneticAlphabet.end(); ++vit){
        cout << *vit << "\n";
    }

    cout << endl;

    vector<string>::reverse_iterator vrit;
    for(vrit = phoneticAlphabet.rbegin(); vrit != phoneticAlphabet.rend(); ++vrit){
        cout << *vrit << "\n";
    }
}