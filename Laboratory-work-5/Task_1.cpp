#include<iostream>
#include<windows.h>
#include<cmath>
#include<iomanip>

int main() {
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	double a, b, h;

	std::cout << "Введите начало интервала a: ";
	std::cin >> a;
	std::cout << "Введите конец интервала b: ";
	std::cin >> b;
	std::cout << "Введите шаг h: ";
	std::cin >> h;

	if (a > b || h <= 0) {
		std::cout << "Ошибка: a должно быть <= b,h > 0" << std::endl;
		return 1;
	}

	std::cout << "=====================" << std::endl;
	std::cout << "   x     |   y=|x|   " << std::endl;
	std::cout << "=====================" << std::endl;

	std::cout << std::fixed << std::setprecision(4);

	for (double x = a; x <= b + 1e-9; x += h) {
		if (std::abs(x) < 1e-9) {
			x = 0.0;
		}

		double y = std::abs(x);

		std::cout << std::setw(8) << x << " |" << std::setw(8) << y << std::endl;
	}

	std::cout << "=====================" << std::endl;

	return 0;
}
