#include <iostream>
#include <windows.h>
#include <string>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::string inputText;

    // Ввод строки целиком (с учётом пробелов)
    std::cout << "Введите строку: ";
    std::getline(std::cin, inputText);

    // Проверка на пустую строку
    if (inputText.empty()) {
        std::cout << "Введена пустая строка. Количество символов 'a': 0" << std::endl;
        return 0;
    }

    // Посимвольный обход строки и подсчёт символов 'a'
    int countA = 0;
    for (int i = 0; i < inputText.length(); i++) {
        if (inputText[i] == 'a') {
            countA++;
        }
    }

    std::cout << "\nВведённая строка: \"" << inputText << "\"" << std::endl;
    std::cout << "Длина строки: " << inputText.length() << " символов" << std::endl;
    std::cout << "Количество символов 'a': " << countA << std::endl;

    return 0;
}
