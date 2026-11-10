#include <iostream>
#include <vector>
#include <map>
using namespace std;

vector <char> alphabet;
map<char, int> charToInt;

void initiateVariable(){
    int index = 0;
    for (char ch = 'a'; ch <= 'z'; ch++){
        alphabet.push_back(ch);
        charToInt[ch] = index;
        index++;
    }
}

string encrypt(string inputText, int shiftChar = 2){
    string outputText = "";
    for (char ch : inputText){
        // disini loop untuk setiap char dalam inputText
        if(charToInt.count(ch) == 1){
            int oldIndex = charToInt[ch];
            int newIndex = (charToInt[ch] + shiftChar);
            char newCh = alphabet [newIndex];
            outputText += newCh;
        }else{
            outputText += ch;
        }  
    }
    return outputText;
}

int main(){
    initiateVariable();
    string inputText;
    cout << "masukan teks utk di enkripsi: ";
    getline(cin, inputText);
    cout << "input text: " << inputText << endl;
    cout << "encripted text: " << encrypt(inputText) << endl;
}
