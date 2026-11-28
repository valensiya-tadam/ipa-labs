#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <limits>
#include <windows.h>

const int MATRIX_SIZE = 4; // Размер квадратной матрицы 4x4

// Прототипы функций с комментариями по выбору способа передачи параметров
void clearInput();
int getValidChoice(int minVal, int maxVal);
void fillMatrixRandom(int(&matrix)[MATRIX_SIZE][MATRIX_SIZE], int minVal, int maxVal);
void fillMatrixManual(int(&matrix)[MATRIX_SIZE][MATRIX_SIZE], int minVal, int maxVal);
void printMatrix(const int(&matrix)[MATRIX_SIZE][MATRIX_SIZE]);
void calculateMatrixStats(const int(&matrix)[MATRIX_SIZE][MATRIX_SIZE],
    int(&rowSums)[MATRIX_SIZE],
    int(&colSums)[MATRIX_SIZE],
    int& trace);
void resetTraceByPointer(int* tracePtr);

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    const int MIN_VAL = -20;
    const int MAX_VAL = 50;

    int matrix[MATRIX_SIZE][MATRIX_SIZE] = { 0 };
    int rowSums[MATRIX_SIZE] = { 0 };
    int colSums[MATRIX_SIZE] = { 0 };
    int matrixTrace = 0;

    std::cout << "СТАТИСТИКА КВАДРАТНОЙ МАТРИЦЫ " << MATRIX_SIZE << "x" << MATRIX_SIZE << " " << std::endl;
    std::cout << "Выберите способ заполнения:\n1 — случайные числа (" << MIN_VAL << ".." << MAX_VAL
        << ")\n2 — ввод с клавиатуры\nВаш выбор: ";
    int mode = getValidChoice(1, 2);

    if (mode == 1) {
        std::srand(static_cast<unsigned>(std::time(nullptr)));
        fillMatrixRandom(matrix, MIN_VAL, MAX_VAL);
    }
    else {
        fillMatrixManual(matrix, MIN_VAL, MAX_VAL);
    }

    std::cout << "\nИсходная матрица:" << std::endl;
    printMatrix(matrix);

    // Демонстрация передачи по указателю (предварительное обнуление переменной следа)
    resetTraceByPointer(&matrixTrace);

    // rowSums и colSums передаются по ссылке на массив, trace — по ссылке на int
    calculateMatrixStats(matrix, rowSums, colSums, matrixTrace);

    std::cout << "\nРезультаты вычислений (получены через ссылки)" << std::endl;
    for (int i = 0; i < MATRIX_SIZE; i++) {
        std::cout << "Сумма строки " << i << ": " << rowSums[i] << std::endl;
    }
    std::cout << std::endl;

    for (int j = 0; j < MATRIX_SIZE; j++) {
        std::cout << "Сумма столбца " << j << ": " << colSums[j] << std::endl;
    }

    std::cout << "\nСлед матрицы (сумма главной диагонали): " << matrixTrace << std::endl;

    return 0;
}

// Очистка буфера ввода при ошибке
void clearInput() {
    std::cin.clear();
    std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
}

int getValidChoice(int minVal, int maxVal) {
    int value = 0;
    while (true) {
        std::cin >> value;
        if (std::cin.fail() || (std::cin.peek() != '\n' && std::cin.peek() != ' ')) {
            clearInput();
            std::cout << "Ошибка: введите целое число: ";
            continue;
        }
        if (value < minVal || value > maxVal) {
            std::cout << "Ошибка: допустимый диапазон от " << minVal << " до " << maxVal << ": ";
            continue;
        }
        return value;
    }
}

// Заполнение матрицы случайными числами
void fillMatrixRandom(int(&matrix)[MATRIX_SIZE][MATRIX_SIZE], int minVal, int maxVal) {
    for (int i = 0; i < MATRIX_SIZE; i++) {
        for (int j = 0; j < MATRIX_SIZE; j++) {
            matrix[i][j] = minVal + std::rand() % (maxVal - minVal + 1);
        }
    }
}

// Ввод элементов матрицы с клавиатуры с проверкой
void fillMatrixManual(int(&matrix)[MATRIX_SIZE][MATRIX_SIZE], int minVal, int maxVal) {
    std::cout << "Введите элементы матрицы (от " << minVal << " до " << maxVal << "):" << std::endl;
    for (int i = 0; i < MATRIX_SIZE; i++) {
        for (int j = 0; j < MATRIX_SIZE; j++) {
            std::cout << "matrix[" << i << "][" << j << "] = ";
            matrix[i][j] = getValidChoice(minVal, maxVal);
        }
    }
}

// Вывод матрицы
void printMatrix(const int(&matrix)[MATRIX_SIZE][MATRIX_SIZE]) {
    for (int i = 0; i < MATRIX_SIZE; i++) {
        for (int j = 0; j < MATRIX_SIZE; j++) {
            std::cout << std::setw(5) << matrix[i][j];
        }
        std::cout << std::endl;
    }
}

// Вычисление статистики матрицы с возвратом нескольких результатов через ссылки
void calculateMatrixStats(const int(&matrix)[MATRIX_SIZE][MATRIX_SIZE],
    int(&rowSums)[MATRIX_SIZE],
    int(&colSums)[MATRIX_SIZE],
    int& trace) {
    trace = 0;
    for (int j = 0; j < MATRIX_SIZE; j++) {
        colSums[j] = 0;
    }

    for (int i = 0; i < MATRIX_SIZE; i++) {
        rowSums[i] = 0;
        for (int j = 0; j < MATRIX_SIZE; j++) {
            rowSums[i] += matrix[i][j];
            colSums[j] += matrix[i][j];
            if (i == j) {
                trace += matrix[i][j]; // Элемент главной диагонали
            }
        }
    }
}

// Пример передачи по указателю
void resetTraceByPointer(int* tracePtr) {
    if (tracePtr != nullptr) {
        *tracePtr = 0;
    }
}
