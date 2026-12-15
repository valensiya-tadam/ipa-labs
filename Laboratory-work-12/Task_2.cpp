#include <iostream>
#include <windows.h>

void push_front(int*& arr, int& size, int newValue) {
    int* newArr = new int[size + 1]; // выделяем новый блок на 1 элемент больше

    newArr[0] = newValue; // записываем новый элемент в начало

    for (int i = 0; i < size; i++) {
        newArr[i + 1] = arr[i];
    }

    delete[] arr; // освобождаем старый массив
    arr = newArr; // перенаправляем указатель на новый блок
    size++; // увеличиваем размер
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int size = 4;
    int* arr = new int[size] {10, 20, 30, 40}; // исходный динамический массив

    push_front(arr, size, 99); // добавляем 99 в начало

    std::cout << "Результат: ";
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    delete[] arr; // освобождаем итоговую память
    arr = nullptr;

    return 0;
}
