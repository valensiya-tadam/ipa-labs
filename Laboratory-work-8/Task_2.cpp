#include <iostream>
#include <string>
#include <cctype>
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::string sourceText;

    std::cout << "Введите строку: ";
    std::getline(std::cin, sourceText);

    // Проверка на пустую строку
    if (sourceText.empty()) {
        std::cout << "Ошибка: введена пустая строка." << std::endl;
        return 0;
    }

    // Формирование новой строки без пробелов
    std::string withoutSpaces;
    int removedSpaces = 0;

    for (char ch : sourceText) {
        if (std::isspace(static_cast<unsigned char>(ch))) {
            removedSpaces++;
        }
        else {
            withoutSpaces += ch; // Конкатенация непробельного символа
        }
    }

    std::cout << "\nИсходная строка: \"" << sourceText << "\"" << std::endl;
    std::cout << "Строка без пробелов: \"" << withoutSpaces << "\"" << std::endl;
    std::cout << "Удалено пробельных символов: " << removedSpaces << std::endl;

    return 0;
}
