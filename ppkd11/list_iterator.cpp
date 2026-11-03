#include <iostream>
#include <list>
using namespace std;

int main(){
    list<string> phoneticAlphabet = {"Bravo", "Delta", "Alpha", "Bravo","Charlie", "Alpha"};

    list<string>::iterator lit;
    for (lit = phoneticAlphabet.begin(); lit != phoneticAlphabet.end(); ++lit){
        cout << *lit << "\n";
    }

    cout << endl;

    list<string>::reverse_iterator lrit;
    for(lrit = phoneticAlphabet.rbegin(); lrit != phoneticAlphabet.rend(); ++lrit){
        cout << *lrit << "\n";
    }
}