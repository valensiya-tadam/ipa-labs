#include <iostream>
#include <windows.h>

void zeroIfNegative(int& value) {
    if (value < 0) {
        value = 0; // Меняем исходную переменную напрямую через псевдоним
    }
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int x = -15;
    std::cout << "До: " << x << std::endl;
    zeroIfNegative(x);
    std::cout << "После: " << x << std::endl;

    return 0;
}