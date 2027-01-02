// beecrowd 1091 - Division of Nlogonia
// https://judge.beecrowd.com/en/problems/view/1091
/* notes: 
K: numeros de consultas
N e M: coordenadas do ponto divisoe
X e Y: coordenadas de uma residencia (X: direção leste-oeste, 
    Y: direção norte-sul)
*/

#include <iostream>

using namespace std;

int main() {
    
    int K;
    int N, M;
    int X, Y;

    while(cin >> K && K != 0) {
        cin >> N >> M;
        for(int i = 0; i < K; i++) {
            cin >> X >> Y;
            if(N == X || M == Y) {
                cout << "divisa" << endl;
            }
            else if(X > N && Y > M){
                cout << "NE" << endl;
            }
            else if(X > N && Y < M){
                cout << "SE" << endl;
            }
            else if(X < N && Y > M){
                cout << "NO" << endl;
            }
            else if(X < N && Y < M){
                cout << "SO" << endl;
            }

        }
    }

    return 0;
}