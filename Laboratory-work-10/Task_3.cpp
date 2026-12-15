#include <iostream>
#include <windows.h>

void matrixStats(const int mat[3][3], int rowSums[3], int colSums[3], int& trace) {
    trace = 0; // След матрицы (сумма элементов главной диагонали)

    // Обнуляем массивы сумм перед подсчётом
    for (int i = 0; i < 3; i++) {
        rowSums[i] = 0;
        colSums[i] = 0;
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            rowSums[i] += mat[i][j]; // сумма i строки
            colSums[j] += mat[i][j]; // сумма j столбца
            if (i == j) {
                trace += mat[i][j];  // главная диагональ
            }
        }
    }
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int rows[3];
    int cols[3];
    int trace = 0;

    // передаём матрицу и переменные для записи результатов
    matrixStats(matrix, rows, cols, trace);

    std::cout << "Суммы по строкам: ";
    for (int i = 0; i < 3; i++) std::cout << rows[i] << " ";
    std::cout << std::endl;

    std::cout << "Суммы по столбцам: ";
    for (int j = 0; j < 3; j++) std::cout << cols[j] << " ";
    std::cout << std::endl;

    std::cout << "След матрицы: " << trace << std::endl;

    return 0;
}
