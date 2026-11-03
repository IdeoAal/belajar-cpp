#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<string> phoneticAlphabet = {"Bravo", "Delta", "Alpha", "Bravo","Charlie", "Alpha"};

    vector<string>::iterator it;
    for (it = phoneticAlphabet.begin(); it != phoneticAlphabet.end(); ++it){
        cout << *it << "\n";
    }

    cout << endl;

    vector<string>::reverse_iterator rit;
    for(rit = phoneticAlphabet.rbegin(); rit != phoneticAlphabet.rend(); ++rit){
        cout << *rit << "\n";
    }
}