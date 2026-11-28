#include <iostream>
#include <windows.h>

// чтобы функция могла изменить исходную переменную в main()
void zeroIfNegative(int& value);

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int number = 0;

    std::cout << "Введите целое число: ";
    std::cin >> number;

    std::cout << "До вызова функции: number = " << number << std::endl;

    // Передаём переменную по ссылке
    zeroIfNegative(number);

    std::cout << "После вызова функции: number = " << number << std::endl;

    return 0;
}

// Обнуляет переменную, если её значение меньше 0
void zeroIfNegative(int& value) {
    if (value < 0) {
        value = 0;
    }
}
