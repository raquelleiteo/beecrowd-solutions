// beecrowd 1379 - Mean Median Problem
// https://judge.beecrowd.com/en/problems/view/1379
// Idea: ...

#include <iostream>

using namespace std;

int main() {

    int A, B;

    while(cin >> A >> B && A != 0 && B != 0) {
        int distance = B - A;
        int C = A - distance;

        cout << C << endl;
    }

    return 0;
}