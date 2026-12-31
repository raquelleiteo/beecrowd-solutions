#include <iostream>
 
using namespace std;

int MDC(int a, int b) {
    while(b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}
 
int main() {


    int N;
    cin >> N;
    cin.ignore();

    for(int i = 0; i < N; i++){
        int n1, d1, n2, d2;
        char barra, op;
        
        cin >> n1 >> barra >> d1 >> op >> n2 >> barra >> d2;

        int num, den; 


        if(op == '+') {
            num = n1 * d2 + n2 * d1;
            den = d1 * d2; 

        }
        else if (op == '-') {
            num = n1 * d2 - n2 * d1;
            den = d1 * d2;
        
            
        }
        else if (op == '*') {
            num = n1 * n2;
            den = d1 * d2;

        }
        else if (op == '/') {
            num = n1 * d2;
            den = n2 * d1; 
        }
        
        int mdc = MDC(abs(num), abs(den)); 
        cout << num << "/" << den << " = " << (num / mdc) << "/" << (den / mdc) << endl;

    }
 
    return 0;
}
