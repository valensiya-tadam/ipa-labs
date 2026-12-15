#include <iostream>
#include <windows.h>
#include <cstdlib>
#include <ctime>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int size;
    std::cout << "Введите размер массива: ";
    std::cin >> size;

    // проверка корректности размера
    if (size <= 0) return 1;

    // выделение динамической памяти в куче
    int* arr = new int[size];

    // заполнение случайными числами
    std::srand(static_cast<unsigned>(std::time(nullptr)));
    int oddCount = 0;

    std::cout << "Массив: ";
    for (int i = 0; i < size; i++) {
        arr[i] = std::rand() % 100;
        std::cout << arr[i] << " ";
        if (arr[i] % 2 != 0) {
            oddCount++; // подсчёт нечётных
        }
    }

    std::cout << "\nКоличество нечётных элементов: " << oddCount << std::endl;

    delete[] arr; // освобождение памяти
    arr = nullptr; // обнуление указателя

    return 0;
}
