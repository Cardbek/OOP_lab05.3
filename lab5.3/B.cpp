#include "B.h"

B::B(int x, int y) : A(x) {
    this->y = y;
}

B::B(const A& a) {
    throw a;
}