
#include <iostream>
#include <locale>
#include <windows.h>
#include "PointLib.h"

using namespace std;

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    setlocale(LC_ALL, "Ukrainian");

    cout << "\n1. Створення точок:" << endl;
    Point p1;
    cout << "p1 (за умовчуванням): ";
    p1.Display();

    Point p2(3.0, 4.0);
    cout << "p2 (3, 4): ";
    p2.Display();

    cout << "\n2. Відстань до початку координат:" << endl;
    cout << "p2.distanceToOrigin() = " << p2.distanceToOrigin() << endl;

    cout << "\n3. Переміщення:" << endl;
    p2.moveX(1.0);
    p2.moveY(2.0);
    cout << "Після переміщення (1,2): ";
    p2.Display();

    system("pause");
    return 0;
}