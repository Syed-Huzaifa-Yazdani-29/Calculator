#include <iostream>
#include <cmath>  
using namespace std;

void showMenu();
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);
double power(double base, double exp);
double squareRoot(double a);
double logarithm(double a);
double sineFunc(double angle);
double cosineFunc(double angle);
double tangentFunc(double angle);

int main() {
    int choice;
    double num1, num2;
    
    do {
        showMenu();
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                cout << "Result: " << add(num1, num2) << endl;
                break;

            case 2:
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                cout << "Result: " << subtract(num1, num2) << endl;
                break;

            case 3:
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                cout << "Result: " << multiply(num1, num2) << endl;
                break;

            case 4:
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                if(num2 != 0)
                    cout << "Result: " << divide(num1, num2) << endl;
                else
                    cout << "Error! Division by zero." << endl;
                break;

            case 5:
                cout << "Enter base and exponent: ";
                cin >> num1 >> num2;
                cout << "Result: " << power(num1, num2) << endl;
                break;

            case 6:
                cout << "Enter a number: ";
                cin >> num1;
                if(num1 >= 0)
                    cout << "Result: " << squareRoot(num1) << endl;
                else
                    cout << "Error! Negative number." << endl;
                break;

            case 7:
                cout << "Enter a number: ";
                cin >> num1;
                if(num1 > 0)
                    cout << "Result: " << logarithm(num1) << endl;
                else
                    cout << "Error! Logarithm undefined for non-positive numbers." << endl;
                break;

            case 8:
                cout << "Enter angle in radians: ";
                cin >> num1;
                cout << "Result: " << sineFunc(num1) << endl;
                break;

            case 9:
                cout << "Enter angle in radians: ";
                cin >> num1;
                cout << "Result: " << cosineFunc(num1) << endl;
                break;

            case 10:
                cout << "Enter angle in radians: ";
                cin >> num1;
                cout << "Result: " << tangentFunc(num1) << endl;
                break;

            case 0:
                cout << "Exiting program. Goodbye!" << endl;
                break;

            default:
                cout << "Invalid choice! Try again." << endl;
        }
        cout << "---------------------------------\n";
    } while(choice != 0);

    return 0;
}


void showMenu() {
    cout << "\n===== SCIENTIFIC CALCULATOR =====";
    cout << "\n1. Addition";
    cout << "\n2. Subtraction";
    cout << "\n3. Multiplication";
    cout << "\n4. Division";
    cout << "\n5. Power (x^y)";
    cout << "\n6. Square Root";
    cout << "\n7. Logarithm (base e)";
    cout << "\n8. Sine";
    cout << "\n9. Cosine";
    cout << "\n10. Tangent";
    cout << "\n0. Exit";
    cout << "\n=================================";
}

double add(double a, double b)        { return a + b; }
double subtract(double a, double b)   { return a - b; }
double multiply(double a, double b)   { return a * b; }
double divide(double a, double b)     { return a / b; }
double power(double base, double exp) { return pow(base, exp); }
double squareRoot(double a)           { return sqrt(a); }
double logarithm(double a)            { return log(a); }
double sineFunc(double angle)         { return sin(angle); }
double cosineFunc(double angle)       { return cos(angle); }
double tangentFunc(double angle)      { return tan(angle); }
