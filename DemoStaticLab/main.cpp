#include <iostream>
#include <windows.h> // <--- ПОТРІБНО ДОДАТИ
#include "Point.h"   // Підключаємо бібліотеку

using namespace std;

int main() {
    // === ВИПРАВЛЕННЯ КОДУВАННЯ ===
    SetConsoleCP(1251);       // Встановлення кодової сторінки для введення
    SetConsoleOutputCP(1251); // Встановлення кодової сторінки для виведення
    // ===========================

    cout << "Показ роботи\n";

    Point A;
    Point B(3, 4);
    Point C = B;

    cout << "\nІнформація про точки\n";
    A.Display();
    B.Display();
    C.Display();

    cout << "\nВідстань між точками A і B: " << A.DistanceTo(B) << endl;
    cout << "Відстань від точки B до початку координат: " << B.DistanceToOrigin() << endl;

    cout << "\nПеремістимо A по X на 2 та по Y на -3:\n";
    A.MoveX(2);
    A.MoveY(-3);
    A.Display();

    double r, theta;
    A.ToPolar(r, theta);
    cout << "\nПолярні координати A: r = " << r << ", θ = " << theta << " радіан" << endl;

    cout << "\nКінець\n";
    return 0;
}
