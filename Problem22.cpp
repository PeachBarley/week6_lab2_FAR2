#include <iostream>
#include <cmath>
#include <math.h>
using namespace std;

double area(int n, double side, double Pi = 3.14) {
    return  (n * pow(side, 2)) / (4 * tan(Pi/n));
}

int main() {
    int numberOfSides;
    cout << "Enter the number of sides: ";
    cin >> numberOfSides;

    double sides;
    cout << "Enter the sides: ";
    cin >> sides;

    cout << "The area of the polygon is " << area(numberOfSides, sides) << endl;


    return 0;
}