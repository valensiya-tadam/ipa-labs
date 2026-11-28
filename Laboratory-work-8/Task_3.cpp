#include <iostream>
#include <string>
#include <cctype>
#include <windows.h>

// Подсчитывает подряд идущие одинаковые символы и записывает пару <символ><количество>
std::string compressRLE(const std::string& input) {
    if (input.empty()) {
        return "";
    }

    std::string encoded;
    int len = input.length();
    int i = 0;

    // Проход по строке с группировкой одинаковых соседних символов
    while (i < len) {
        char currentChar = input[i];
        int runLength = 1;

        // Подсчитываем, сколько раз подряд повторяется currentChar
        while (i + runLength < len && input[i + runLength] == currentChar) {
            runLength++;
        }

        // Добавляем символ и число его повторений к результирующей строке
        encoded += currentChar;
        encoded += std::to_string(runLength);

        // Переходим к следующей группе символов
        i += runLength;
    }

    return encoded;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::string rawString;

    // Ввод строки с защитой от пустого ввода и наличия цифр
    while (true) {
        std::cout << "Введите строку из букв для RLE-сжатия (например, aaabbbbcc): ";
        std::getline(std::cin, rawString);

        if (rawString.empty()) {
            std::cout << "Ошибка: строка не должна быть пустой. Повторите ввод." << std::endl;
            continue;
        }

        bool hasDigits = false;
        for (char ch : rawString) {
            if (std::isdigit(static_cast<unsigned char>(ch))) {
                hasDigits = true;
                break;
            }
        }

        if (hasDigits) {
            std::cout << "Ошибка: исходная строка не должна содержать цифры." << std::endl;
            continue;
        }

        break;
    }

    std::string compressedString = compressRLE(rawString);

    std::cout << "\nИсходная строка: \"" << rawString << "\" (длина: " << rawString.length() << ")" << std::endl;
    std::cout << "Сжатая строка (RLE): \"" << compressedString << "\" (длина: " << compressedString.length() << ")" << std::endl;

    return 0;
}
