#include <iostream>
#include <list>
using namespace std;

int main(){
    list<string> phoneticAlphabet = {"Bravo", "Delta", "Alpha", "Bravo","Charlie", "Alpha"};

    list<string>::iterator it;
    for (it = phoneticAlphabet.begin(); it != phoneticAlphabet.end(); ++it){
        cout << *it << "\n";
    }

    cout << endl;

    list<string>::reverse_iterator rit;
    for(rit = phoneticAlphabet.rbegin(); rit != phoneticAlphabet.rend(); ++rit){
        cout << *rit << "\n";
    }
}