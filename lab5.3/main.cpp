#include <iostream>
#include <windows.h>
#include "A.h"
#include "B.h"

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    A a(10);

    try {
        // Спроба ініціалізації об’єкта класу В об’єктом класу А
        B b(a);
        cout << "Continue" << endl;
    }
    catch (A) {
        cout << "catch(A): Спроба ініціалізації об'єкта B об'єктом А" << endl;
    }

    cout << "End" << endl;
    return 0;
}