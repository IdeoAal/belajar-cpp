#include <iostream>
#include <set>
using namespace std;

int main(){
    set<string> phoneticAlphabet = {"Bravo", "Delta", "Alpha", "Bravo","Charlie", "Alpha"};

    set<string>::iterator it;
    for (it = phoneticAlphabet.begin(); it != phoneticAlphabet.end(); ++it){
        cout << *it << "\n";
    }

    cout << endl;

    set<string>::reverse_iterator rit;
    for(rit = phoneticAlphabet.rbegin(); rit != phoneticAlphabet.rend(); ++rit){
        cout << *rit << "\n";
    }
    cout << endl;
}