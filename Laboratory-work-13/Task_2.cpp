#include <iostream>
#include <windows.h>

class Counter {
private:
    int value;
    int min;
    int max;

public:
    // Сеттер для инициализации границ и начального значения
    void set(int min, int max, int startValue) {
        this->min = min;
        this->max = max;
        if (startValue >= min && startValue <= max) {
            this->value = startValue;
        }
        else {
            this->value = min;
        }
    }

    void increment() {
        if (value < max) {
            value++;
        }
    }

    void decrement() {
        if (value > min) {
            value--;
        }
    }

    void reset() {
        value = min;
    }

    int getValue() {
        return value;
    }
};

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    Counter cnt;
    cnt.set(0, 3, 2);

    cnt.increment();
    std::cout << "После +1: " << cnt.getValue() << std::endl; // 3

    cnt.increment();
    std::cout << "Попытка превысить max: " << cnt.getValue() << std::endl; // 3

    cnt.decrement();
    std::cout << "После -1: " << cnt.getValue() << std::endl; // 2

    cnt.reset();
    std::cout << "После сброса: " << cnt.getValue() << std::endl; // 0

    return 0;
}
