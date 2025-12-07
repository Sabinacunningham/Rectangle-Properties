// Rectangle Properties.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

/*
 * getLength_Width()
 * Prompts the user to enter the length and width of a rectangle.
 * Preconditions: User must enter positive values (> 0).
 * Postconditions: Returns the validated length and width to the caller
 *                 via reference parameters.
 */
void getLength_Width(double& length, double& width) {
    do {
        cout << "Enter the length of the rectangle (> 0): ";
        cin >> length;
        if (length <= 0) {
            cout << "Invalid input. Length must be positive.\n";
        }
    } while (length <= 0);

    do {
        cout << "Enter the width of the rectangle (> 0): ";
        cin >> width;
        if (width <= 0) {
            cout << "Invalid input. Width must be positive.\n";
        }
    } while (width <= 0);
}

/*
 * calcPerimeter()
 * Calculates the perimeter of a rectangle.
 * Input: length and width (assumed validated).
 * Output: Returns the perimeter as a double.
 */
double calcPerimeter(double length, double width) {
    return 2 * (length + width);
}

/*
 * calcArea()
 * Calculates the area of a rectangle.
 * Input: length and width (assumed validated).
 * Output: Returns the area as a double.
 */
double calcArea(double length, double width) {
    return length * width;
}

/*
 * displayProperties()
 * Displays the perimeter and area of a rectangle.
 * Input: perimeter and area values.
 * Postcondition: Writes the values to the monitor.
 */
void displayProperties(double perimeter, double area) {
    cout << "Perimeter: " << perimeter << endl;
    cout << "Area: " << area << endl;
}

/*
 * main()
 * Controls the overall program flow:
 * - Gets length and width
 * - Calculates perimeter and area
 * - Displays results
 * - Repeats until user chooses to quit
 */
int main() {
    double length, width;
    char choice;

    do {
        // Step 1: Get validated input
        getLength_Width(length, width);

        // Step 2 & 3: Calculate perimeter and area
        double perimeter = calcPerimeter(length, width);
        double area = calcArea(length, width);

        // Step 4: Display results
        displayProperties(perimeter, area);

        // Step 5: Ask user if they want to continue
        cout << "Do you want to process another rectangle? (Y/N): ";
        cin >> choice;

    } while (choice == 'Y' || choice == 'y');

    cout << "Program ended. Goodbye!" << endl;
    return 0;
}
