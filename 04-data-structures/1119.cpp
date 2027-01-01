// beecrowd 1119 - The Dole Queue
// https://judge.beecrowd.com/en/problems/view/1119
// Idea: ...

#include <iostream>
#include <vector>
#include <iomanip> 

using namespace std;

int main() {
    
    int N, k, m;

    while(cin >> N >> k >> m && (N != 0 || k != 0 || m != 0)) {
        int a = N; 
        int b = 1; 
        int remaining = N;

        bool first = true;

        vector<bool> out(N + 1, false); 
        
        while(remaining >= 1) {
            int countA = 0;
            int countB = 0;
            while(countA < k) {
                a = a % N + 1;

                if(out[a] == false){
                    countA++;
                }
            }
            while(countB < m) {
               b--;
               if(b < 1) {
                b = N;
               }

               if(out[b] == false){
                    countB++;
               }
            }

            if(!first) {
                cout << ",";
            }

            if(a != b) {
                cout << setw(3) << a << setw(3) << b;
                out[a] = true;
                out[b] = true;
                remaining -= 2;
                
            }
            else {
                cout << setw(3) << a;
                out [a] = true;
                remaining--; 
                
            }
        
            first = false;
        }

        cout << endl;

    }

    return 0;
}