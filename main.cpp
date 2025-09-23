#include "structs.h"
#include "func.h"
using namespace std;

int main() {
    Dot d;
    Circle c;
    Square s;

    cout << "Введите точку: ";
    inputDot(d);
    outputDot(d);

    cout << "Введите круг: ";
    inputCircle(c);
    outputCircle(c);
    cout << "Окружность: " << getCircleLength(c) << "\n";
    cout << "Площадь круга: " << getCircleArea(c) << "\n";

    cout << "Введите квадрат: ";
    inputSquare(s);
    outputSquare(s);
    cout << "Периметр квадрата: " << getSquarePerimeter(s) << "\n";
    cout << "Площадь квадрата: " << getSquareArea(s) << "\n";

    cout << "Точка внутри круга? " << (isInsideCircle(d,c) ? "да" : "нет") << "\n";
    cout << "Точка внутри квадрата? " << (isInsideSquare(d,s) ? "да" : "нет") << "\n";
    cout << "Точка на окружности? " << (isOnCircle(d,c) ? "да" : "нет") << "\n";
    cout << "Точка на квадрате? " << (isOnSquare(d,s) ? "да" : "нет") << "\n";

    return 0;
}
