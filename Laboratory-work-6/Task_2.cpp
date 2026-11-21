#include <iostream>
#include <windows.h>
#include <iomanip>
#include <cstdlib>
#include <ctime>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    const int SIZE = 20;
    const int MIN_VAL = 1;
    const int MAX_VAL = 100;
    int numbers[SIZE];

    // Генератор случайных чисел
    std::srand(static_cast<unsigned>(std::time(nullptr)));

    // Заполнение массива случайными числами
    for (int i = 0; i < SIZE; i++) {
        numbers[i] = MIN_VAL + std::rand() % (MAX_VAL - MIN_VAL + 1);
    }

    // Вывод массива по 10 элементов в строке
    std::cout << "Сгенерированный массив (1..100):" << std::endl;
    for (int i = 0; i < SIZE; i++) {
        std::cout << std::setw(5) << numbers[i];
        if ((i + 1) % 10 == 0) {
            std::cout << std::endl;
        }
    }

    int sum = 0;
    int minElement = numbers[0];
    int maxElement = numbers[0];
    int minIndex = 0;
    int maxIndex = 0;

    for (int i = 0; i < SIZE; i++) {
        sum += numbers[i];

        if (numbers[i] < minElement) {
            minElement = numbers[i];
            minIndex = i;
        }
        if (numbers[i] > maxElement) {
            maxElement = numbers[i];
            maxIndex = i;
        }
    }

    // Вычисление среднего арифметического и разности
    double average = static_cast<double>(sum) / SIZE;
    int diff = maxElement - minElement;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "\nСумма элементов: " << sum << std::endl;
    std::cout << "Среднее арифметическое: " << average << std::endl;
    std::cout << "Минимальный элемент: numbers[" << minIndex << "] = " << minElement << std::endl;
    std::cout << "Максимальный элемент: numbers[" << maxIndex << "] = " << maxElement << std::endl;
    std::cout << "Разность (max - min): " << diff << std::endl;

    return 0;
}
