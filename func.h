#ifndef FUNC_H
#define FUNC_H

#include "structs.h"

bool isInsideCircle(const Dot &d, const Circle &c);
bool isInsideSquare(const Dot &d, const Square &s);

bool isOnCircle(const Dot &d, const Circle &c);
bool isOnSquare(const Dot &d, const Square &s);

bool circleCircleCross(const Circle &a, const Circle &b);
bool squareSquareCross(const Square &a, const Square &b);
bool circleSquareCross(const Circle &c, const Square &s);

bool circleInsideCircle(const Circle &a, const Circle &b);
bool squareInsideSquare(const Square &a, const Square &b);
bool squareInsideCircle(const Square &s, const Circle &c);
bool circleInsideSquare(const Circle &c, const Square &s);

#endif
