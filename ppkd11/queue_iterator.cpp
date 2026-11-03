#include <iostream>
#include <queue>
using namespace std;

int main(){
    queue<string> phoneticAlphabet;
    phoneticAlphabet.push("Bravo");
    phoneticAlphabet.push("Delta");
    phoneticAlphabet.push("Alpha");
    phoneticAlphabet.push("Bravo");
    phoneticAlphabet.push("Charlie");
    phoneticAlphabet.push("Alpha");

    while(!phoneticAlphabet.empty()){
        cout << phoneticAlphabet.front() << "\n";
        phoneticAlphabet.pop();
    }
}