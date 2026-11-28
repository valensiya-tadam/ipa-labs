#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <windows.h>

// Прототипы функций
void fillRandom(int arr[], int size, int minVal, int maxVal);
void printArray(const int arr[], int size);
int countPositive(const int arr[], int size);

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    const int SIZE = 15;
    const int MIN_VAL = -50;
    const int MAX_VAL = 50;

    int numbers[SIZE];

    // Инициализация генератора случайных чисел
    std::srand(static_cast<unsigned>(std::time(nullptr)));

    // Заполнение и вывод массива с помощью функций
    fillRandom(numbers, SIZE, MIN_VAL, MAX_VAL);

    std::cout << "Сгенерированный массив (" << MIN_VAL << ".." << MAX_VAL << "):" << std::endl;
    printArray(numbers, SIZE);

    // Подсчёт количества положительных элементов через функцию
    int positiveCount = countPositive(numbers, SIZE);
    std::cout << "\nКоличество положительных элементов (> 0): " << positiveCount << std::endl;

    return 0;
}

// Функция заполнения массива случайными числами в диапазоне [minVal, maxVal]
void fillRandom(int arr[], int size, int minVal, int maxVal) {
    for (int i = 0; i < size; i++) {
        arr[i] = minVal + std::rand() % (maxVal - minVal + 1);
    }
}

// Функция вывода элементов массива (const защищает массив от случайного изменения)
void printArray(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        std::cout << std::setw(5) << arr[i];
    }
    std::cout << std::endl;
}

// Функция подсчёта положительных элементов массива (больше нуля)
int countPositive(const int arr[], int size) {
    if (size <= 0) {
        return 0;
    }

    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) {
            count++;
        }
    }
    return count;
}
