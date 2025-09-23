#include "structs.h"
using namespace std;

void inputDot(Dot &d) {
    cin >> d.x >> d.y;
}

void outputDot(const Dot &d) {
    cout << "(" << d.x << ", " << d.y << ")\n";
}

void inputCircle(Circle &c) {
    cin >> c.center.x >> c.center.y >> c.radius;
}

void outputCircle(const Circle &c) {
    cout << "Circle: center=(" << c.center.x << "," << c.center.y
         << "), r=" << c.radius << "\n";
}

double getCircleLength(const Circle &c) {
    return 2 * M_PI * c.radius;
}

double getCircleArea(const Circle &c) {
    return M_PI * c.radius * c.radius;
}

void inputSquare(Square &s) {
    cin >> s.topLeft.x >> s.topLeft.y >> s.side;
}

void outputSquare(const Square &s) {
    cout << "Square: top-left=(" << s.topLeft.x << "," << s.topLeft.y
         << "), side=" << s.side << "\n";
}

double getSquarePerimeter(const Square &s) {
    return 4 * s.side;
}

double getSquareArea(const Square &s) {
    return s.side * s.side;
}