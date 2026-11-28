#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <windows.h>

// Функция для форматированного вывода матрицы
void printMatrix(const int matrix[][4], int size, const char* title) {
    std::cout << title << ":" << std::endl;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            std::cout << std::setw(5) << matrix[i][j];
        }
        std::cout << std::endl;
    }
    std::cout << std::endl;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    const int SIZE = 4;
    const int MIN_RANGE = 0;
    const int MAX_RANGE = 100;

    int matrix[SIZE][SIZE];
    int rotated[SIZE][SIZE] = { 0 };
    int fillMode = 0;

    // Защита от некорректного ввода режима заполнения (буквы, дробные числа, неверный номер)
    while (true) {
        std::cout << "Выберите способ заполнения матрицы " << SIZE << "x" << SIZE
            << " (1 - случайные числа, 2 - ввод с клавиатуры): ";
        std::cin >> fillMode;

        if (std::cin.fail() || (std::cin.peek() != '\n' && std::cin.peek() != ' ')) {
            std::cin.clear();
            std::cin.ignore(32767, '\n');
            std::cout << "Ошибка: введите целое число (1 или 2)." << std::endl;
            continue;
        }
        if (fillMode != 1 && fillMode != 2) {
            std::cout << "Ошибка: допустимые значения только 1 или 2." << std::endl;
            continue;
        }
        break;
    }

    if (fillMode == 1) {
        // Заполнение случайными числами в диапазоне 0..100
        std::srand(static_cast<unsigned>(std::time(nullptr)));
        for (int i = 0; i < SIZE; i++) {
            for (int j = 0; j < SIZE; j++) {
                matrix[i][j] = MIN_RANGE + std::rand() % (MAX_RANGE - MIN_RANGE + 1);
            }
        }
    }
    else {
        // Заполнение с клавиатуры с проверкой корректности и диапазона
        std::cout << "Введите элементы матрицы (целые числа от " << MIN_RANGE << " до " << MAX_RANGE << "):" << std::endl;
        for (int i = 0; i < SIZE; i++) {
            for (int j = 0; j < SIZE; j++) {
                while (true) {
                    std::cout << "matrix[" << i << "][" << j << "] = ";
                    std::cin >> matrix[i][j];

                    // Проверка на ввод букв/символов или дробных чисел
                    if (std::cin.fail() || (std::cin.peek() != '\n' && std::cin.peek() != ' ')) {
                        std::cin.clear();
                        std::cin.ignore(32767, '\n');
                        std::cout << "Ошибка: введите целое число." << std::endl;
                        continue;
                    }

                    // Проверка попадания в диапазон 0..100
                    if (matrix[i][j] < MIN_RANGE || matrix[i][j] > MAX_RANGE) {
                        std::cout << "Ошибка: число должно быть в диапазоне от "
                            << MIN_RANGE << " до " << MAX_RANGE << "." << std::endl;
                        continue;
                    }

                    break;
                }
            }
        }
    }

    printMatrix(matrix, SIZE, "\nИсходная матрица");

    // Поворот матрицы на 90 градусов против часовой стрелки:
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            rotated[SIZE - 1 - j][i] = matrix[i][j];
        }
    }

    printMatrix(rotated, SIZE, "Матрица после поворота на 90° против часовой стрелки");

    return 0;
}
