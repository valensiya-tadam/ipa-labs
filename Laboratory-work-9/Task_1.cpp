#include <iostream>
#include <windows.h>

// Прототип функции вычисления куба числа
int cube(int x);

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int number = 0;

    std::cout << "Введите целое число: ";
    std::cin >> number;

    // Вызов функции и использование возвращаемого значения
    int result = cube(number);

    std::cout << "Куб числа " << number << " равен: " << result << std::endl;

    return 0;
}

// x — исходное целое число
int cube(int x) {
    return x * x * x;
}
