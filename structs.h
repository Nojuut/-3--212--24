#ifndef STRUCTS_H
#define STRUCTS_H

#include <iostream>
#include <cmath>

const double EPS = 1e-5;

struct Dot {
    double x, y;
};

struct Circle {
    Dot center;
    double radius;
};

struct Square {
    Dot topLeft;
    double side;
};

void inputDot(Dot &d);
void outputDot(const Dot &d);

void inputCircle(Circle &c);
void outputCircle(const Circle &c);
double getCircleLength(const Circle &c);
double getCircleArea(const Circle &c);

void inputSquare(Square &s);
void outputSquare(const Square &s);
double getSquarePerimeter(const Square &s);
double getSquareArea(const Square &s);

#endif
