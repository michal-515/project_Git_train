#include <iostream>

int Policz(int a, int b) {
    return a * b;
}

int main() {
    std::cout << "Hello, World!" << std::endl;
    std::cout << "W pierwszym branchu: " << Policz(2, 3) << std::endl;
    return 0;
}