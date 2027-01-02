// beecrowd 1397 - game of the greatest
// https://judge.beecrowd.com/en/problems/view/1397
// Idea: N: number of rounds

#include <iostream>

using namespace std;

int main() {
    
    int N;
    int A, B;

    while(cin >> N && N != 0) {
        
        int points_A = 0;
        int points_B = 0;

        for(int i = 0; i < N; i++) {
    
            cin >> A >> B;

            if(A > B) {
                points_A++;
            }
            else if(A < B){
                points_B++;
            }
        }
        cout << points_A << " " << points_B << endl; 
    }

    return 0;
}