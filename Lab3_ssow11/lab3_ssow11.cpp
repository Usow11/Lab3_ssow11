/**
 * @file Lab3_ssow11.cpp
 * @author Sounkarou Sow
 * @date 2026-02-07
 * @brief A menu-driven program to calculate areas of rectangles and circles.
 */

#include <iostream>
using namespace std;

int main() {
    const double PI = 3.14159;

    double choice;
    double length;
    double width;
    double radius;
    double area;

    cout << "Menu" << endl;
    cout << "1. Calculate the Area of a Rectangle" << endl;
    cout << "2. Calculate the Area of a Circle" << endl;
    cout << "3. Quit" << endl;
    cout << "Please make a menu selection: ";
    cin >> choice;

    if (choice == 1.0) {
        cout << "Please enter the length of the rectangle: ";
        cin >> length;

        cout << "Please enter the width of the rectangle: ";
        cin >> width;

        area = length * width;
        cout << "The area of the rectangle is: " << area << endl;
    }
    else if (choice == 2.0) {
        cout << "Please enter the radius of the circle: ";
        cin >> radius;

        area = PI * radius * radius;
        cout << "The area of the circle is: " << area << endl;
    }
    else if (choice == 3.0) {
        cout << "Exiting program." << endl;
        return 0;
    }
    else {
        cout << "Invalid menu option entered." << endl;
        cout << "Please run the program again and select available menu option." << endl;
    }

    return 0;
}
