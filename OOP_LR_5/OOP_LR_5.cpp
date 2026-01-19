#include <iostream>
#include <locale.h>

using namespace std;

// Базовий клас Pair (пара чисел)
class Pair {
protected:
    double a, b; 
public:
    Pair(double a = 0, double b = 0) : a(a), b(b) {}
    void setA(double x) { a = x; }
    void setB(double y) { b = y; }
    double getA() const { return a; }
    double getB() const { return b; }

    double product() const {
        return a * b;
    }
};
// Похідний клас Rectangle (прямокутник)
class Rectangle : public Pair {
public:
    Rectangle(double width = 0, double height = 0) : Pair(width, height) {}

    double perimeter() const {
        return 2 * (a + b);
    }

    double area() const {
        return a * b;
    }
};

int main() {

	locale::global(locale("uk_UA.UTF-8"));

    Rectangle r(5, 3);

    cout << "Сторона A: " << r.getA() << endl;
    cout << "Сторона B: " << r.getB() << endl;
    cout << "Периметр: " << r.perimeter() << endl;
    cout << "Площа: " << r.area() << endl;
    cout << "Добуток як Pair: " << r.product() << endl;

    return 0;
}