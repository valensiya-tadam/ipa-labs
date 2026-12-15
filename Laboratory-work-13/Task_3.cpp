#include <iostream>

class Polynomial {
private:
    double* coeffs;
    int degree;

public:
    void init(int deg) {
        degree = deg;
        coeffs = new double[degree + 1];
        for (int i = 0; i <= degree; i++) {
            coeffs[i] = 0;
        }
    }

    void setCoeff(int power, double value) {
        if (power >= 0 && power <= degree) {
            coeffs[power] = value;
        }
    }

    // освобождение динамической памяти
    void destroy() {
        delete[] coeffs;
        coeffs = nullptr;
    }

    void print() {
        for (int i = degree; i >= 0; i--) {
            std::cout << coeffs[i] << "*x^" << i;
            if (i > 0) std::cout << " + ";
        }
        std::cout << std::endl;
    }

    // вычисление значения многочлена в точке x
    double evaluate(double x) {
        double result = 0;
        double xPow = 1;
        for (int i = 0; i <= degree; i++) {
            result += coeffs[i] * xPow;
            xPow *= x;
        }
        return result;
    }

    // сложение многочленов
    Polynomial add(const Polynomial& other) {
        int maxDeg = (degree > other.degree) ? degree : other.degree;
        Polynomial res;
        res.init(maxDeg);

        for (int i = 0; i <= degree; i++) res.coeffs[i] += coeffs[i];
        for (int i = 0; i <= other.degree; i++) res.coeffs[i] += other.coeffs[i];

        return res;
    }

    // умножение многочленов
    Polynomial multiply(const Polynomial& other) {
        Polynomial res;
        res.init(degree + other.degree);

        for (int i = 0; i <= degree; i++) {
            for (int j = 0; j <= other.degree; j++) {
                res.coeffs[i + j] += coeffs[i] * other.coeffs[j];
            }
        }
        return res;
    }

    // вычисление производной
    Polynomial derivative() {
        Polynomial res;
        if (degree == 0) {
            res.init(0);
            return res;
        }
        res.init(degree - 1);
        for (int i = 1; i <= degree; i++) {
            res.coeffs[i - 1] = coeffs[i] * i;
        }
        return res;
    }
};

int main() {
    // p1(x) = 2x^2 + 3x + 1
    Polynomial p1;
    p1.init(2);
    p1.setCoeff(0, 1);
    p1.setCoeff(1, 3);
    p1.setCoeff(2, 2);

    // p2(x) = x + 4
    Polynomial p2;
    p2.init(1);
    p2.setCoeff(0, 4);
    p2.setCoeff(1, 1);

    std::cout << "P1(x) = "; p1.print();
    std::cout << "P2(x) = "; p2.print();
    std::cout << "P1(2) = " << p1.evaluate(2) << std::endl;

    Polynomial sum = p1.add(p2);
    std::cout << "P1 + P2 = "; sum.print();

    Polynomial prod = p1.multiply(p2);
    std::cout << "P1 * P2 = "; prod.print();

    Polynomial deriv = p1.derivative();
    std::cout << "P1'(x) = "; deriv.print();

    // jчистка памяти
    p1.destroy();
    p2.destroy();
    sum.destroy();
    prod.destroy();
    deriv.destroy();

    return 0;
}
