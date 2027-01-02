// beecrowd 1129 - Optical Reader
// https://judge.beecrowd.com/en/problems/view/1129
/*
Idea: media <= 127 serao pretos e >= 127 serao brancos, se marcar mais de uma ou nenhuma, a resposta eh desconsiderada
N: numero de casos
*/


#include <iostream>
#include <vector>

using namespace std;

int main() {
    
    int N;
    while(cin >> N && N != 0) {
        for(int i = 0; i < N; i++) {
            vector<int> line(5);
        
        for(int i = 0; i < 5; i++) {
                cin >> line[i];
            }

    int black = 0; 
    int position = -1;

        for(int i = 0; i < 5; i++) {

            if(line[i] <= 127) {
                black++;
                position = i;
            }

        }

        char letter = 'A' + position;

        if(black == 1){
            cout << letter << endl;
            }
        else{
            cout << "*" << endl;
            }
        } 
    }

    return 0;
}