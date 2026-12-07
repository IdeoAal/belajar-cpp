
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    string biner = "";

    while (n > 0) {
        int sisa = n % 2;
        biner += to_string(sisa);
        n = n / 2;
    }

    reverse(biner.begin(), biner.end());

    cout << biner << endl;

    return 0;
}
