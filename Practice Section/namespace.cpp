#include <iostream>

namespace Arithmetic {
    int add(int a, int b) {
        return a + b;
    }

    int subtract(int a, int b) {
        return a - b;
    }

    int multiply(int a, int b) {
        return a * b;
    }

    double divide(double a, double b) {
        if (b == 0) {
            std::cout << "Error: Division by zero!\n";
            return 0;
        }
        return a / b;
    }

    int mod(int a, int b) {
        return a % b;
    }
}

namespace Logical {
    bool And(bool a, bool b) {
        return a && b;
    }

    bool Or(bool a, bool b) {
        return a || b;
    }

    bool Not(bool a) {
        return !a;
    }

    bool Xor(bool a, bool b) {
        return a ^ b;
        }
}

int main() {
    std::cout << "Arithmetic Operations:\n";
    std::cout << "5 + 3 = " << Arithmetic::add(5, 3) << "\n";
    std::cout << "10 - 4 = " << Arithmetic::subtract(10, 4) << "\n";
    std::cout << "6 * 7 = " << Arithmetic::multiply(6, 7) << "\n";
    std::cout << "20 / 4 = " << Arithmetic::divide(20, 4) << "\n";
    std::cout << "17 % 5 = " << Arithmetic::mod(17, 5) << "\n\n";


    std::cout << "Logical Operations:\n";
    std::cout << "true AND false = " << Logical::And(true, false) << "\n";
    std::cout << "true OR false = " << Logical::Or(true, false) << "\n";
    std::cout << "NOT true = " << Logical::Not(true) << "\n";
    std::cout << "true XOR false = " << Logical::Xor(true, false) << "\n";

    return 0;
}
