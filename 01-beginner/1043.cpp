#include <iostream>
#include <iomanip>

int main() {
    
    std::cout << std::fixed <<std::setprecision(1);

    double A, B, C;
    std::cin >> A >> B >> C;

    double biggest = A;
    if(B > biggest) biggest = B;
    if(C > biggest) biggest = C;

    if(biggest < A + B + C - biggest) {
        double perimeter = A + B + C;
        std::cout << "Perimetro = " << perimeter << std::endl ;
    }
    else{
        double area = (A + B) * C / 2;
        std::cout << "Area = " << area << std::endl;
    }

    return 0;
}