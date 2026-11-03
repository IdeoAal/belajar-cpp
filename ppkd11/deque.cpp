#include <iostream>
#include <deque>
using namespace std;

int main(){
    deque<string> phoneticAlphabet = {"Bravo", "Delta", "Alpha", "Bravo","Charlie", "Alpha"};

    deque<string>::iterator dit;
    for (dit = phoneticAlphabet.begin(); dit != phoneticAlphabet.end(); ++dit){
        cout << *dit << "\n";
    }

    cout << endl;

    deque<string>::reverse_iterator drit;
    for(drit = phoneticAlphabet.rbegin(); drit != phoneticAlphabet.rend(); ++drit){
        cout << *drit << "\n";
    }
}