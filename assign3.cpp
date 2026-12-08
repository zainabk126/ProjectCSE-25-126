#include <iostream>
#include <string>
using namespace std;

// ===================== Assignment 1: Square and Cube =====================
inline int square(int n) { return n * n; }
inline int cube(int n)   { return n * n * n; }

void assignment1() {
    cout << "n  square  cube\n";
    for (int n = 1; n <= 5; n++)
        cout << n << "  " << square(n) << "  " << cube(n) << "\n";
}

// ===================== Assignment 2: Largest and Smallest =====================
// (maxOf(int,int) is reused as one of the overloads in Assignment 10)
inline int maxOf(int a, int b) { return (a > b) ? a : b; }
inline int minOf(int a, int b) { return (a < b) ? a : b; }

void assignment2() {
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    cout << "Max = " << maxOf(maxOf(a, b), c)
         << ", Min = " << minOf(minOf(a, b), c) << endl;
}

// ===================== Assignment 3: Leap Year and Even Number =====================
inline bool isLeap(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}
inline bool isEven(int n) { return n % 2 == 0; }

void assignment3() {
    int year;
    cout << "Enter a year: ";
    cin >> year;
    cout << year << ": " << (isLeap(year) ? "Leap" : "Not leap")
         << " | " << (isEven(year) ? "Even" : "Odd") << endl;
}

// ===================== Assignment 4: Temperature Converter =====================
inline double cToF(double c) { return c * 9.0 / 5.0 + 32; }
inline double fToC(double f) { return (f - 32) * 5.0 / 9.0; }

void assignment4() {
    int choice;
    double t;
    do {
        cout << "\n--- Temperature Converter ---\n";
        cout << "1. Celsius to Fahrenheit\n";
        cout << "2. Fahrenheit to Celsius\n";
        cout << "0. Back\n";
        cout << "Choice: ";
        cin >> choice;
        if (choice == 1) {
            cout << "Enter temperature in C: ";
            cin >> t;
            cout << t << " C = " << cToF(t) << " F\n";
        } else if (choice == 2) {
            cout << "Enter temperature in F: ";
            cin >> t;
            cout << t << " F = " << fToC(t) << " C\n";
        } else if (choice != 0) {
            cout << "Invalid choice!\n";
        }
    } while (choice != 0);
}

// ===================== Assignment 5: Inline Function vs Macro =====================
#define SQR(x) x*x
inline int sqr(int x) { return x * x; }

void assignment5() {
    cout << "SQR(2+3) = " << SQR(2+3) << " | sqr(2+3) = " << sqr(2+3) << endl;
    cout << "\nExplanation:\n";
    cout << "The macro does plain text substitution, so SQR(2+3) becomes 2+3*2+3\n";
    cout << "= 2+6+3 = 11 (because * has higher precedence than +).\n";
    cout << "The inline function evaluates the argument first (2+3 = 5) and then\n";
    cout << "squares it, giving 25. Inline functions are type-checked and safe;\n";
    cout << "macros are not.\n";
}

// ===================== Assignment 6: Area of Shapes =====================
#include <cmath>
const double PI = 3.14159;

double area(double r) {                       // circle
    return PI * r * r;
}
double area(double l, double b) {             // rectangle
    return l * b;
}
double area(double a, double b, double c) {   // triangle (Heron's formula)
    double s = (a + b + c) / 2;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

void assignment6() {
    cout << "Circle (r = 2)       : " << area(2.0) << endl;
    cout << "Rectangle (4 x 5)    : " << area(4.0, 5.0) << endl;
    cout << "Triangle (3, 4, 5)   : " << area(3.0, 4.0, 5.0) << endl;
}

// ===================== Assignment 7: Overloaded add() =====================
int add(int a, int b)                { return a + b; }
double add(double a, double b)       { return a + b; }
int add(int a, int b, int c)         { return a + b + c; }
string add(string a, string b)       { return a + b; }

void assignment7() {
    cout << add(3, 4) << " | "
         << add(2.5, 1.25) << " | "
         << add(1, 2, 3) << " | "
         << add(string("Hello, "), string("IUST")) << endl;
}

// ===================== Assignment 8: Overloaded print() =====================
void print(int x)      { cout << "int: " << x << endl; }
void print(double x)   { cout << "double: " << x << endl; }
void print(char x)     { cout << "char: " << x << endl; }
void print(string x)   { cout << "string: " << x << endl; }

void assignment8() {
    print(10);
    print(3.14);
    print('A');
    print(string("IUST"));
}

// ===================== Assignment 9: Overloaded swapValues() =====================
void swapValues(int &a, int &b)       { int t = a; a = b; b = t; }
void swapValues(double &a, double &b) { double t = a; a = b; b = t; }
void swapValues(char &a, char &b)     { char t = a; a = b; b = t; }

void assignment9() {
    int i1 = 1, i2 = 2;
    double d1 = 1.5, d2 = 2.5;
    char c1 = 'X', c2 = 'Y';

    swapValues(i1, i2);
    swapValues(d1, d2);
    swapValues(c1, c2);

    cout << i1 << " " << i2 << " | "
         << d1 << " " << d2 << " | "
         << c1 << " " << c2 << endl;
}

// ===================== Assignment 10: Overloaded Inline maxOf() =====================
// maxOf(int, int) is already defined in Assignment 2
inline double maxOf(double a, double b) { return (a > b) ? a : b; }
inline int maxOf(int a, int b, int c)   { return maxOf(maxOf(a, b), c); }
inline int maxOf(const int *arr, int n) {
    int m = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > m) m = arr[i];
    return m;
}

void assignment10() {
    int arr[] = {4, 19, 7, 11};

    cout << maxOf(3, 8) << " | "
         << maxOf(2.5, 1.5) << " | "
         << maxOf(4, 9, 6) << " | "
         << maxOf(arr, 4) << endl;

    // cout << maxOf(5, 2.5);
    // Uncomment the line above to see the compiler error:
    // call of overloaded 'maxOf(int, double)' is ambiguous
    // (5 -> double and 2.5 -> int are both conversions, so neither
    //  maxOf(int,int) nor maxOf(double,double) is a better match)
    cout << "maxOf(5, 2.5) -> compile error: call of overloaded "
            "'maxOf(int, double)' is ambiguous\n";
}

// ===================== Main Menu =====================
int main() {
    int choice;
    do {
        cout << "\n========== C++ Lab: Inline & Overloading ==========\n";
        cout << " 1. Square and Cube\n";
        cout << " 2. Largest and Smallest\n";
        cout << " 3. Leap Year and Even Number\n";
        cout << " 4. Temperature Converter\n";
        cout << " 5. Inline Function vs Macro\n";
        cout << " 6. Area of Shapes\n";
        cout << " 7. Overloaded add()\n";
        cout << " 8. Overloaded print()\n";
        cout << " 9. Overloaded swapValues()\n";
        cout << "10. Overloaded Inline maxOf()\n";
        cout << " 0. Exit\n";
        cout << "Enter assignment number: ";
        cin >> choice;
        cout << endl;

        switch (choice) {
            case 1:  assignment1();  break;
            case 2:  assignment2();  break;
            case 3:  assignment3();  break;
            case 4:  assignment4();  break;
            case 5:  assignment5();  break;
            case 6:  assignment6();  break;
            case 7:  assignment7();  break;
            case 8:  assignment8();  break;
            case 9:  assignment9();  break;
            case 10: assignment10(); break;
            case 0:  cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}