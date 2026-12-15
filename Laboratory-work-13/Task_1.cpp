#include <iostream>
#include <windows.h>
#include <string>

class Car {
public:
    std::string brand;
    int speed;

    void set(std::string brand, int speed) {
        this->brand = brand;
        this->speed = speed;
    }

    // Увеличение скорости
    void accelerate(int delta) {
        speed += delta;
    }

    void print() {
        std::cout << "Марка: " << brand << ", скорость: " << speed << " км/ч" << std::endl;
    }
};

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    Car myCar; // создание статического объекта
    myCar.set("Toyota", 60);
    myCar.print();

    myCar.accelerate(25);
    myCar.print();

    return 0;
}
