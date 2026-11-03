#include <iostream>
#include <map>
using namespace std;

int main(){

    map<string, int> menu = {{"Tahu", 5000}, {"Ayam", 10000}, {"Ikan", 15000}};

    map<string, int>::iterator mit;
    for (mit = menu.begin(); mit != menu.end(); ++mit){
        cout << mit->first << " : " << mit->second << "\n";
    }

    cout << endl;

    map<string, int>::reverse_iterator mrit;
    for(mrit = menu.rbegin(); mrit != menu.rend(); ++mrit){
        cout << mrit->first << " : " << mrit->second << "\n";
    }

}