#include <iostream>
#include "Fraction.h"
#include "Complex.h"
#include <stdio.h>
using namespace std;

class A {
public:
    A(int x = 0, int y = 0, char z = '0') {

    }
};

class B {
private:
    int value;
public:
    B() : value(10) {}
    B(B& other) : value(other.value + 10) {}
    int get() {
        return value;
    }
};

class C {
private:
    int value;
public:
    C(int v): value(2*v) {}
    C(const C& other) : value(other.value) {}
    int get() {
        return value;
    }

    C operator+(const C& other) const {
        return C(value + other.value);
    }
};

int main()
{
    setlocale(LC_ALL, "");

    A a;
    A b(1);
    A c(1, 2);
    A d('1', 1);

    B b1, b2 = b1, b3(b2);
    printf("%d %d %d\n", b1.get(), b2.get(), b3.get());

    C c1(7), c2 = 5, c3(c1 + c2);
    printf("%d %d %d\n", c1.get(), c2.get(), c3.get());
    


    Fraction f1(1, 2);
    Fraction f2(1, 3);

    Fraction sum = f1 + f2;
    Fraction diff = f1 - f2;
    Fraction prod = f1 * f2;
    Fraction quot = f1 / f2;

    std::cout << "\n\nДроби:" << std::endl;
    std::cout << "1/2 + 1/3 = "; sum.print(); std::cout << std::endl;
    std::cout << "1/2 - 1/3 = "; diff.print(); std::cout << std::endl;
    std::cout << "1/2 * 1/3 = "; prod.print(); std::cout << std::endl;
    std::cout << "1/2 / 1/3 = "; quot.print(); std::cout << std::endl;


    Complex i1(3, 4);
    Complex i2(1, 2);

    std::cout << "\nКомплексные числа:" << std::endl;
    std::cout << "i1 = "; i1.print(); std::cout << std::endl;
    std::cout << "i2 = "; i2.print(); std::cout << std::endl;

    Complex sum_c = i1 + i2;
    Complex diff_c = i1 - i2;
    Complex prod_c = i1 * i2;
    Complex quot_c = i1 / i2;
    Complex pow_c = i1.power(3);

    std::cout << "i1 + i2 = "; sum_c.print(); std::cout << std::endl;
    std::cout << "i1 - i2 = "; diff_c.print(); std::cout << std::endl;
    std::cout << "i1 * i2 = "; prod_c.print(); std::cout << std::endl;
    std::cout << "i1 / i2 = "; quot_c.print(); std::cout << std::endl;
    std::cout << "i1^3 = "; pow_c.print(); std::cout << std::endl;

    return 0;

}
