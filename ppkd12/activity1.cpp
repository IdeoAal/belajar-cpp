#include <iostream>
using namespace std;

int main(){
    cout << "Program Part A" << endl;
    int pembilang = 5;
    int penyebut = 0;
    cout << "Program Part B" << endl;
    try{
        cout << "Program Part C" << endl;
        if (penyebut == 0){
            cout << "Program Part D" << endl;
            throw runtime_error("Divisio by zero!");
        }
        cout << "Program Part E" << endl;
        int hasil = pembilang/penyebut;
        cout << "hasil: " << hasil << endl;
    }
    catch (runtime_error& e){
        cerr << "Exception found!!! " << e.what() << endl;
    }
    cout << "Program Part F" << endl;
}