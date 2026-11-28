#include <iostream>
#include <limits>
#include <windows.h>

// Прототипы функций
void clearInput();
int getValidIndex(int minVal, int maxVal);
long long fibonacciRecursive(int n);
long long fibonacciIterative(int n);
void printFibonacciSequence(int n);

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    // Ограничиваем n значением 40
    const int MIN_N = 0;
    const int MAX_N = 40;

    std::cout << "ВЫЧИСЛЕНИЕ ЧИСЕЛ ФИБОНАЧЧИ" << std::endl;
    int n = getValidIndex(MIN_N, MAX_N);

    // Вычисление n-го числа Фибоначчи двумя способами
    long long iterResult = fibonacciIterative(n);
    long long recResult = fibonacciRecursive(n);

    std::cout << "\nРезультаты для n = " << n << ":" << std::endl;
    std::cout << "1. Итеративный метод: F(" << n << ") = " << iterResult << std::endl;
    std::cout << "2. Рекурсивный метод: F(" << n << ") = " << recResult << std::endl;

    // Вывод всей последовательности от F(0) до F(n)
    std::cout << "\nПоследовательность чисел Фибоначчи до n = " << n << ":" << std::endl;
    printFibonacciSequence(n);

    return 0;
}

// Функция очистки буфера ввода при некорректных данных
void clearInput() {
    std::cin.clear();
    std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
}

// Функция безопасного ввода целого числа в диапазоне [minVal, maxVal]
int getValidIndex(int minVal, int maxVal) {
    int value = 0;
    while (true) {
        std::cout << "Введите номер элемента n (целое число от " << minVal << " до " << maxVal << "): ";
        std::cin >> value;

        if (std::cin.fail() || (std::cin.peek() != '\n' && std::cin.peek() != ' ')) {
            clearInput();
            std::cout << "Ошибка: введите корректное целое число." << std::endl;
            continue;
        }
        if (value < minVal || value > maxVal) {
            std::cout << "Ошибка: число должно быть в диапазоне от " << minVal << " до " << maxVal << "." << std::endl;
            continue;
        }
        return value;
    }
}

// Рекурсивная функция вычисления n-го числа Фибоначчи
long long fibonacciRecursive(int n) {
    // Базовые случаи рекурсии
    if (n <= 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    // Рекурсивный шаг
    return fibonacciRecursive(n - 1) + fibonacciRecursive(n - 2);
}

// Итеративная функция вычисления n-го числа Фибоначчи
long long fibonacciIterative(int n) {
    if (n <= 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }

    long long prev2 = 0; // F(0)
    long long prev1 = 1; // F(1)
    long long current = 0;

    for (int i = 2; i <= n; i++) {
        current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }
    return current;
}

// Функция вывода последовательности чисел Фибоначчи от 0 до n
void printFibonacciSequence(int n) {
    if (n < 0) {
        std::cout << "Некорректная граница последовательности." << std::endl;
        return;
    }

    for (int i = 0; i <= n; i++) {
        std::cout << fibonacciIterative(i);
        if (i < n) {
            std::cout << ", ";
        }
    }
    std::cout << std::endl;
}
