#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

struct Anggota{
    string nama;
    int poin;
    int level;
    char rank;  
};

int main() {
    int n;
        
    if (!(cin >> n)){
        return 0;
    }
    
    Anggota guild[100];
    int idMVP = 0;
    
    for (int i = 0; i < n; i++){
        cin >> guild[i].nama;
        cin >> guild[i].level;
        cin >> guild[i].poin;
        
        if (guild[i].poin >= 500 && guild[i].level >= 20){
            guild[i].rank = 'S';
        } else if(guild[i].poin >= 300 || guild[i].level >= 15){
            guild[i].rank = 'A';
        } else {
            guild[i].rank ='B';
        }
        
        if (guild[i].poin > guild[idMVP].poin){
            idMVP = i;
        }
    }
    
    for (int i = 0; i < n; i++){
        cout << guild[i].nama << " - Lv." << guild[i].level << " - Poin: " << guild[i].poin << " - Rank: " << guild[i].rank << endl;
    }
    
    cout << "MVP: " << guild[idMVP].nama << " (" << guild[idMVP].poin << ")";
    
    return 0;
}
