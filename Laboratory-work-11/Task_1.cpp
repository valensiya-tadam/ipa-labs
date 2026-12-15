#include<iostream>
#include<windows.h>

void negate(int* ptr) {
	if (ptr != nullptr) {
		*ptr = -(*ptr);
	}
}

int main() {
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	int x = 15;
	std::cout << "До: " << x << std::endl;
	negate(&x); // Передача адреса через &
	std::cout << "После: " << x << std::endl;
	return 0;
}
