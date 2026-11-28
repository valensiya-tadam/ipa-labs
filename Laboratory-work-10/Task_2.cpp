#include <iostream>
#include <string>
#include <cctype>
#include <windows.h>

// Прототипы функций
void toUpper(std::string& str);
void printString(const std::string& str, const std::string& label);

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::string text;

    std::cout << "Введите строку (на латинице): ";
    std::getline(std::cin, text);

    // Проверка на пустую строку
    if (text.empty()) {
        std::cout << "Ошибка: введена пустая строка." << std::endl;
        return 0;
    }

    printString(text, "Исходная строка");

    // Передаём строку по неконстантной ссылке для изменения на месте
    toUpper(text);

    printString(text, "Строка в верхнем регистре");

    return 0;
}

// Функция преобразования строки в верхний регистр
void toUpper(std::string& str) {
    for (char& ch : str) {
        ch = static_cast<char>(std::toupper(static_cast<unsigned char>(ch)));
    }
}

// Функция вывода строки
void printString(const std::string& str, const std::string& label) {
    std::cout << label << ": \"" << str << "\"" << std::endl;
}
