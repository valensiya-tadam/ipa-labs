#include<iostream>
#include<windows.h>


void createArray(int** ptr, int size) {
	if (ptr == nullptr || size <= 0) {
		return;
	}

	*ptr = new int[size];

	for (int i = 0; i < size; i++) {
		*(*ptr + i) = (i + 1) * 10;
	}
}

int main() {
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	int* arr = nullptr;
	int size = 5;

	createArray(&arr, size);

	if (arr != nullptr) {
		for (int* p = arr; p < arr + size; p++) {
			std::cout << *p << " ";
		}
		std::cout << std::endl;

		delete[] arr; // освобождаем динамическую память
		arr = nullptr; // обнуляем указатель
	}

	return 0;
}
