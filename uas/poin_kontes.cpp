#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <map>
using namespace std;

int main() {
    int n, totalPoin;
    string s;
    
    if (!(cin >> n >> s)){
        return 0;
    }
    
    bool sudahMuncul[26]= {false};
    totalPoin = 0;
    
    for (int i = 0; i< n; i++){
        int indeksHuruf = s[i] - 'A';

        if (!sudahMuncul[indeksHuruf]){
            totalPoin = totalPoin + 2;
            sudahMuncul[indeksHuruf] = true;
        }else {
            totalPoin = totalPoin + 1;
        }
    }
    
    cout << totalPoin << "\n";
    
    return 0;
}