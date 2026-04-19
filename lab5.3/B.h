#pragma once
#include "A.h"

// Клас В є похідним від класу А
class B : public A {
private:
    int y;
public:
    B(int x = 0, int y = 0);
    // Оголошення конструктора для ініціалізації об'єктом класу А
    B(const A& a);
};