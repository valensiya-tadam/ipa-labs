#include<iostream>
#include<windows.h>

void reverseArray(int* arr, int size) {
    if (arr == nullptr || size <= 0) {
        return;
    }

    int* left = arr;
    int* right = arr + size - 1;

    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    const int SIZE = 5;
    int arr[SIZE] = { 10, 20, 30, 49, 50 };

    reverseArray(arr, SIZE);

    for (int* p = arr; p < arr + SIZE; p++) {
        std::cout << *p << " ";
    }

    return 0;
}
