#define _CRT_SECURE_NO_WARNINGS // отключает предупреждение на strcpy
#include <iostream>
#include <windows.h>
#include <cstring>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int rows = 4;
    int maxLen = 50;

    // выделение памяти под двумерный массив char**
    char** words = new char* [rows];
    for (int i = 0; i < rows; i++) {
        words[i] = new char[maxLen];
    }

    // заполнение строк
    std::strcpy(words[0], "Banana");
    std::strcpy(words[1], "Apple");
    std::strcpy(words[2], "Cherry");
    std::strcpy(words[3], "Mango");

    // сортировка пузырьком по алфавиту (меняются только указатели на строки)
    for (int i = 0; i < rows - 1; i++) {
        for (int j = 0; j < rows - i - 1; j++) {
            if (std::strcmp(words[j], words[j + 1]) > 0) {
                char* temp = words[j];
                words[j] = words[j + 1];
                words[j + 1] = temp;
            }
        }
    }

    std::cout << "Отсортированные строки:\n";
    for (int i = 0; i < rows; i++) {
        std::cout << words[i] << std::endl;
    }

    for (int i = 0; i < rows; i++) {
        delete[] words[i]; // сначала удаляем каждую строку
    }
    delete[] words; // потом удаляем массив указателей
    words = nullptr;

    return 0;
}
