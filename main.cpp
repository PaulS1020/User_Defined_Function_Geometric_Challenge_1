#include <iostream>
#include <cmath>
#include <limits>
using namespace std;

/*
    Name: Paul Soy
    Date: September 8, 2025
    Purpose: Create math program
    Assignment: Challenge 1: Geometric Calculations with Function Overloading
*/

// These are the functions we use for the math.
// We have calculateArea and calculatePerimeter for circles and rectangles.
// Function overloading means we have the same name but different parameters.

// Calculates the area of a circle using the radius.
double calculateArea(const double radius) {
    return M_PI * radius * radius;
}

// Calculates the area of a rectangle using length and width.
double calculateArea(const double length, const double width) {
    return length * width;
}

// Calculates the perimeter (circumference) of a circle.
double calculatePerimeter(const double radius) {
    return 2.0 * M_PI * radius;
}

// Calculates the perimeter of a rectangle using length and width.
double calculatePerimeter(const double length, const double width) {
    return 2.0 * (length + width);
}

// We have our main function with the menu choice variable.
int main() {
    int choice = 0;

    // This is a do while loop we'll repeat until the user chooses to end.
    do {
        cout << "\nMenu:\n";
        cout << "1. Area of a Circle\n";
        cout << "2. Perimeter of a Circle\n";
        cout << "3. Area of a Rectangle\n";
        cout << "4. Perimeter of a Rectangle\n";
        cout << "5. Quit\n";
        cout << "Enter choice (1-5): ";

        /* This will try to read a number into the choice input. It also blocks something that is not a number
           like a letter. It blocks a letter so that the code will not run infinitely. */
        if (!(cin >> choice)) {
            cin.clear(); // This is used to clear the error
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number between 1 and 4." << endl;
            continue; // Restart to menu
        }

        // The switch statement allows users to choose what they want to do based on the choices given.
        switch (choice) {
            case 1: {
                // Area of a circle. We ask for radius and call calculateArea with const radius.
                double raid;
                cout << "Enter circle radius: ";
                cin >> raid;
                if (raid > 0) {
                    cout << "Area of circle = " << calculateArea(raid) << "\n";
                } else {
                    cout << "Radius must be positive.\n";
                }
                break;
            }
            case 2: {
                // Perimeter of a circle. We ask for radius and call calculatePerimeter.
                double r;
                cout << "Enter circle radius: ";
                cin >> r;
                if (r > 0) {
                    cout << "Perimeter of circle = " << calculatePerimeter(r) << "\n";
                } else {
                    cout << "Radius must be positive.\n";
                }
                break;
            }
            case 3: {
                // Area of a rectangle. We ask for length and width and call calculateArea.
                double L, W;
                cout << "Enter rectangle length: ";
                cin >> L;
                cout << "Enter rectangle width: ";
                cin >> W;
                if (L > 0 && W > 0) {
                    cout << "Area of rectangle = " << calculateArea(L, W) << "\n";
                } else {
                    cout << "Length and width must be positive.\n";
                }
                break;
            }
            case 4: {
                // We ask for length and width and call calculatePerimeter.
                double L, W;
                cout << "Enter rectangle length: ";
                cin >> L;
                cout << "Enter rectangle width: ";
                cin >> W;
                if (L > 0 && W > 0) {
                    cout << "Perimeter of rectangle = " << calculatePerimeter(L, W) << "\n";
                } else {
                    cout << "Length and width must be positive.\n";
                }
                break;
            }
            case 5:
                // End loop
                cout << "Goodbye!\n";
                break;
            default:
                // If the number is not one of the choices we show an invalid message.
                cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 5); // Closes at option 5

    return 0;
}



