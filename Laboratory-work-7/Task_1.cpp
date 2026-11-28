#include <iostream>
#include <windows.h>
#include <iomanip>
#include <cstdlib>
#include <ctime>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    const int ROWS = 3;
    const int COLS = 3;
    const int MIN_VAL = 1;
    const int MAX_VAL = 20;

    int matrix[ROWS][COLS];

    // Инициализация генератора случайных чисел
    std::srand(static_cast<unsigned>(std::time(nullptr)));

    // Заполнение матрицы случайными числами от 1 до 20
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            matrix[i][j] = MIN_VAL + std::rand() % (MAX_VAL - MIN_VAL + 1);
        }
    }

    // Вывод матрицы в виде таблицы
    std::cout << "Сгенерированная матрица " << ROWS << "x" << COLS << ":" << std::endl;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            std::cout << std::setw(4) << matrix[i][j];
        }
        std::cout << std::endl;
    }

    // Вычисление произведения всех элементов с проверкой на ноль
    long long product = 1;
    bool hasZero = false;

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (matrix[i][j] == 0) {
                hasZero = true;
                product = 0;
                break;
            }
            product *= matrix[i][j];
        }
        if (hasZero) {
            break;
        }
    }

    if (hasZero) {
        std::cout << "\nВ матрице присутствует ноль. Произведение элементов: 0" << std::endl;
    }
    else {
        std::cout << "\nПроизведение всех элементов матрицы: " << product << std::endl;
    }

    return 0;
}
