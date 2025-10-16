#include <iostream>
#include "math_utils.h"

using namespace std;

int main() {
    int number;
    cout << "Введите число: ";
    cin >> number;
    cout << "Квадрат числа: " << square(number) << endl;
    cout << "Куб числа: " << cube(number) << endl;
}