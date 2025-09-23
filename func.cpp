#include "func.h"
#include <cmath>
#include <algorithm> // для std::min и std::max
using namespace std;

bool isInsideCircle(const Dot &d, const Circle &c) {
    double dist = hypot(d.x - c.center.x, d.y - c.center.y);
    return dist < c.radius - EPS;
}

bool isInsideSquare(const Dot &d, const Square &s) {
    return d.x > s.topLeft.x && d.x < s.topLeft.x + s.side &&
           d.y < s.topLeft.y && d.y > s.topLeft.y - s.side;
}

bool isOnCircle(const Dot &d, const Circle &c) {
    double dist = hypot(d.x - c.center.x, d.y - c.center.y);
    return fabs(dist - c.radius) < EPS;
}

bool isOnSquare(const Dot &d, const Square &s) {
    bool left   = fabs(d.x - s.topLeft.x) < EPS && d.y <= s.topLeft.y && d.y >= s.topLeft.y - s.side;
    bool right  = fabs(d.x - (s.topLeft.x + s.side)) < EPS && d.y <= s.topLeft.y && d.y >= s.topLeft.y - s.side;
    bool top    = fabs(d.y - s.topLeft.y) < EPS && d.x >= s.topLeft.x && d.x <= s.topLeft.x + s.side;
    bool bottom = fabs(d.y - (s.topLeft.y - s.side)) < EPS && d.x >= s.topLeft.x && d.x <= s.topLeft.x + s.side;
    return left  right  top || bottom;
}

bool circleCircleCross(const Circle &a, const Circle &b) {
    double dist = hypot(a.center.x - b.center.x, a.center.y - b.center.y);
    return dist <= a.radius + b.radius + EPS;
}

bool squareSquareCross(const Square &a, const Square &b) {
    return !(a.topLeft.x + a.side < b.topLeft.x ||
             b.topLeft.x + b.side < a.topLeft.x ||
             a.topLeft.y - a.side > b.topLeft.y ||
             b.topLeft.y - b.side > a.topLeft.y);
}

bool circleSquareCross(const Circle &c, const Square &s) {
    double cx = max(s.topLeft.x, min(c.center.x, s.topLeft.x + s.side));
    double cy = max(s.topLeft.y - s.side, min(c.center.y, s.topLeft.y));
    double dist = hypot(cx - c.center.x, cy - c.center.y);
    return dist <= c.radius + EPS;
}

bool circleInsideCircle(const Circle &a, const Circle &b) {
    double dist = hypot(a.center.x - b.center.x, a.center.y - b.center.y);
    return dist + a.radius <= b.radius + EPS;
}

bool squareInsideSquare(const Square &a, const Square &b) {
    return a.topLeft.x >= b.topLeft.x && a.topLeft.y <= b.topLeft.y &&
           a.topLeft.x + a.side <= b.topLeft.x + b.side &&
           a.topLeft.y - a.side >= b.topLeft.y - b.side;
}

bool squareInsideCircle(const Square &s, const Circle &c) {
    Dot p1 = s.topLeft;
    Dot p2 = {s.topLeft.x + s.side, s.topLeft.y};
    Dot p3 = {s.topLeft.x, s.topLeft.y - s.side};
    Dot p4 = {s.topLeft.x + s.side, s.topLeft.y - s.side};
    return isInsideCircle(p1,c) && isInsideCircle(p2,c) &&
           isInsideCircle(p3,c) && isInsideCircle(p4,c);
}

bool circleInsideSquare(const Circle &c, const Square &s) {
    return c.center.x - c.radius >= s.topLeft.x &&
           c.center.x + c.radius <= s.topLeft.x + s.side &&
           c.center.y + c.radius <= s.topLeft.y &&
           c.center.y - c.radius >= s.topLeft.y - s.side;
}