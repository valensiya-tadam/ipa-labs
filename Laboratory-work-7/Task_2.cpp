#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    const int SIZE = 4;
    const int MIN_VAL = 1;
    const int MAX_VAL = 50;

    int matrix[SIZE][SIZE];

    // Инициализация генератора случайных чисел
    std::srand(static_cast<unsigned>(std::time(nullptr)));

    // Заполнение квадратной матрицы случайными числами от 1 до 50
    for (int row = 0; row < SIZE; row++) {
        for (int col = 0; col < SIZE; col++) {
            matrix[row][col] = MIN_VAL + std::rand() % (MAX_VAL - MIN_VAL + 1);
        }
    }

    // Форматированный вывод матрицы
    std::cout << "Сгенерированная матрица " << SIZE << "x" << SIZE << " (1..50):" << std::endl;
    for (int row = 0; row < SIZE; row++) {
        for (int col = 0; col < SIZE; col++) {
            std::cout << std::setw(5) << matrix[row][col];
        }
        std::cout << std::endl;
    }

    // Комплексная обработка: главная диагональ (произведение и сумма), а также общая сумма
    long long mainDiagProduct = 1;
    int mainDiagSum = 0;
    int totalSum = 0;

    std::cout << "\nЭлементы главной диагонали: ";
    for (int i = 0; i < SIZE; i++) {
        std::cout << matrix[i][i] << " ";
        mainDiagProduct *= matrix[i][i];
        mainDiagSum += matrix[i][i];
    }
    std::cout << std::endl;

    for (int row = 0; row < SIZE; row++) {
        for (int col = 0; col < SIZE; col++) {
            totalSum += matrix[row][col];
        }
    }

    std::cout << "Произведение элементов главной диагонали: " << mainDiagProduct << std::endl;
    std::cout << "Сумма элементов главной диагонали: " << mainDiagSum << std::endl;
    std::cout << "Общая сумма всех элементов матрицы: " << totalSum << std::endl;

    return 0;
}
