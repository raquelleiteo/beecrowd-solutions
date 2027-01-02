// beecrowd 1387 - Og
// https://judge.beecrowd.com/en/problems/view/1387
// Idea: simple sum while the input it's not zero

#include <iostream>

using namespace std;

int main() {
    
    int L, R;
    while(cin >> L >> R && (L != 0 && R != 0)) {
        int children = L + R;
        cout << children << endl;
    }
    return 0;
}