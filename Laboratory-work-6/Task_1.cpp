#include <iostream>
#include <clocale>
#include <iomanip>

int main() {
    setlocale(LC_ALL, "Russian");

    const int SIZE = 10;
    int arr[SIZE];

    std::cout << "Введите " << SIZE << " целых чисел:" << std::endl;
    for (int i = 0; i < SIZE; i++) {
        std::cout << "arr[" << i << "] = ";
        std::cin >> arr[i];
    }

    std::cout << "\nВведённый массив:" << std::endl;
    for (int i = 0; i < SIZE; i++) {
        std::cout << std::setw(4) << arr[i];
    }
    std::cout << std::endl;

    int oddCount = 0;
    for (int i = 0; i < SIZE; i++) {
        if (arr[i] % 2 != 0) {
            oddCount++;
        }
    }

    std::cout << "\nКоличество нечётных элементов: " << oddCount << std::endl;

    return 0;
}
