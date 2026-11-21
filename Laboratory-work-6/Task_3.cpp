#include <iostream>
#include <windows.h>
#include <iomanip>
#include <cstdlib>
#include <ctime>

// форматированный вывод массива
void printArray(const int arr[], int size, const char* title) {
    std::cout << title << ":" << std::endl;
    if (size <= 0) {
        std::cout << "Массив пуст." << std::endl;
        return;
    }
    for (int i = 0; i < size; i++) {
        std::cout << std::setw(5) << arr[i];
        if ((i + 1) % 10 == 0) {
            std::cout << std::endl;
        }
    }
    if (size % 10 != 0) {
        std::cout << std::endl;
    }
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    const int MAX_CAPACITY = 20;
    const int MIN_RANGE = -50;
    const int MAX_RANGE = 50;
    int data[MAX_CAPACITY];
    int activeSize = 0;

    // Цикл while число попыток ввода заранее неизвестно
    while (true) {
        std::cout << "Введите количество элементов массива (от 1 до " << MAX_CAPACITY << "): ";
        std::cin >> activeSize;

        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(32767, '\n');
            std::cout << "Ошибка: введите целое число" << std::endl;
            continue;
        }
        if (activeSize < 1 || activeSize > MAX_CAPACITY) {
            std::cout << "Ошибка: размер должен быть в диапазоне  от 1 до  " << MAX_CAPACITY << std::endl;
            continue;
        }
        break;
    }

    // Заполнение случайными числами от -50 до 50
    std::srand(static_cast<unsigned>(std::time(nullptr)));
    for (int i = 0; i < activeSize; i++) {
        data[i] = MIN_RANGE + std::rand() % (MAX_RANGE - MIN_RANGE + 1);
    }

    // Вывод исходного массива
    printArray(data, activeSize, "\nМассив до сортировки");

    // Сортировка
    for (int i = 0; i < activeSize - 1; i++) {
        bool swapped = false; // если обменов не было, массив уже отсортирован
        // Внутренний цикл сравнивает соседние элементы
        for (int j = 0; j < activeSize - 1 - i; j++) {
            if (data[j] > data[j + 1]) {
                // Обмен значений через временную переменную
                int temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }

    printArray(data, activeSize, "\nМассив после сортировки пузырьком по возрастанию");

    return 0;
}
