#include <iostream>
#include <vector>

int main() {
    int num1, num2;

    // Reading 2 integer numbers
    std::cout << "Enter the first integer: ";
    std::cin >> num1;
    std::cout << "Enter the second integer: ";
    std::cin >> num2;

    // Printing sum, difference, and product
    std::cout << "\nResults:" << std::endl;
    std::cout << "Sum: " << (num1 + num2) << std::endl;
    std::cout << "Difference: " << (num1 - num2) << std::endl;
    std::cout << "Product: " << (num1 * num2) << std::endl;

    // Printing all divisors of the first integer
    std::cout << "Divisors of " << num1 << ": ";
    for (int i = 1; i <= std::abs(num1); ++i) {
        if (num1 % i == 0) {
            std::cout << i << " ";
        }
    }
    std::cout << std::endl;

    return 0;
}