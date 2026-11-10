#include<iostream>
#include<windows.h>
#include<cmath>
#include<iomanip>

int main() {
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	double a, b, h;

	while (true) {
		std::cout << "Введите начало интервала a: ";
		std::cin >> a;
		std::cout << "Введите конец интервала b: ";
		std::cin >> b;

		if (std::cin.fail()) {
			std::cin.clear();
			std::cin.ignore(32767, '\n');
			std::cout << "Ошибка  ввода" << std::endl;
			continue;
		}

		if (a > b) {
			std::cout << "Ошибка: a должно быть < b" << std::endl;
			continue;
		}

		break;
	}

	if (std::abs(b - a) < 1e-9) {
		h = 1.0;
	}
	else {
		h = (b - a) / 19.0;
	}

	double xFirst = a;
	double yFirst = 0.0;
	// Если первая точка не разрыв — тангенс, иначе ноль
	if (std::abs(std::cos(xFirst)) >= 1e-3) {
		yFirst = std::tan(xFirst);
	}

	double minY = yFirst;
	double maxY = yFirst;
	double xMin = xFirst;
	double xMax = xFirst;

	double sum = 0.0;
	int points = 0;

	std::cout << "=====================" << std::endl;
	std::cout << "    x    |  y=tg(x)  " << std::endl;
	std::cout << "=====================" << std::endl;

	std::cout << std::fixed << std::setprecision(4);

	for (double x = a; x <= b + 1e-9; x += h) {
		if (std::abs(std::cos(x)) < 1e-3) {
			std::cout << std::setw(8) << x << " |" << std::setw(8) << "  Разрыв" << std::endl;
		}
		else {
			double y = std::tan(x);
			std::cout << std::setw(8) << x << " |" << std::setw(8) << y << std::endl;

			points++;


			// Если первая точка a была разрывом
			if (points == 1) {
				minY = y;
				maxY = y;
				xMin = x;
				xMax = x;
			}

			if (y < minY) {
				minY = y;
				xMin = x;
			}
			if (y > maxY) {
				maxY = y;
				xMax = x;
			}


			// сумма только положительных значений
			if (y > 0) {
				sum += y;
			}
		}
	}

	std::cout << "=====================" << std::endl;

	std::cout << "Сумма положительных значений: " << sum << std::endl;
	std::cout << "Количество точек: " << points << std::endl;
	std::cout << "Автоматически рассчитаный шаг h: " << h << std::endl;

	if (points > 0) {
		std::cout << "Минимум: tg(" << xMin << ") = " << minY << std::endl;
		std::cout << "Максимум: tg(" << xMax << ") = " << maxY << std::endl;
	}
	else {
		std::cout << "Нет точек для вычисления экстремумов." << std::endl;
	}

	return 0;
}