#include <iostream>
#include <deque>
using namespace std;

int main(){
    deque<string> phoneticAlphabet = {"Bravo", "Delta", "Alpha", "Bravo","Charlie", "Alpha"};

    deque<string>::iterator it;
    for (it = phoneticAlphabet.begin(); it != phoneticAlphabet.end(); ++it){
        cout << *it << "\n";
    }

    cout << endl;

    deque<string>::reverse_iterator rit;
    for(rit = phoneticAlphabet.rbegin(); rit != phoneticAlphabet.rend(); ++rit){
        cout << *rit << "\n";
    }
}