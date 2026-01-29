#include <iostream>
#include "math_func.h"
int main(int argc, char** argv) {
    std::cout << "Введите первое число: ";
    int num1;
    std::cin >> num1;
    std::cout << std::endl;
    std::cout << "Введите второе число: ";
    int num2;
    std::cin >> num2;
    std::cout << std::endl;
    std::cout << "Выберите операцию (1 - сложение, 2 вычитание, 3 - умножение, 4 - деление, 5 - возведение в степень): ";
    int choice;
    std::cin >> choice;
    std::cout << std::endl;
    switch (choice) {
        case 1:
            std::cout << "Результат: " << sum(num1, num2) << std::endl;
            break;
        case 2:
            std::cout << "Результат: " << subtract(num1, num2) << std::endl;
            break;
        case 3:
            std::cout << "Результат: " << multiply(num1, num2) << std::endl;
            break;
        case 4:
            if (num2 != 0) {
                std::cout << "Результат: " << divide(num1, num2) << std::endl;
            } else {
                std::cout << "Ошибка: Деление на ноль!" << std::endl;
            }
            break;
        case 5:
            std::cout << "Результат: " << power(num1, num2) << std::endl;
            break;
        default:
            std::cout << "Ошибка: Неверный выбор операции!" << std::endl;
            break;
    }
    return 0;
}
