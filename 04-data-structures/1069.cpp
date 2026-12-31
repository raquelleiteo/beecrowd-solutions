// beecrowd 1069 - Diamonds and Sand
// https://judge.beecrowd.com/en/problems/view/1069
// Idea: ...

#include <iostream>

using namespace std;

int main() {
    
    int N;
    cin >> N;

    for (int i = 0; i < N; i++) {
        string s;
        cin >> s;

        int open = 0;
        int diamonds = 0;

        for (char c : s) {
            if(c == '<') {
                open++;
            }
            else if (c == '>') {
                if(open >= 1) {
                    diamonds++;
                    open--;
                }
            }
        }

        cout << diamonds << endl;
    }

    return 0;
}