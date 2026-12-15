#include <iostream>
#include <string>
#include <windows.h>

void toUpper(std::string& str) {
    // Проходим по каждому символу строки по ссылке
    for (char& c : str) {
        c = std::toupper(static_cast<unsigned char>(c));
    }
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::string text = "Hello, World!";
    std::cout << "До: " << text << std::endl;
    toUpper(text); // Передача строки по ссылке без копирования в памяти
    std::cout << "После: " << text << std::endl;

    return 0;
}
