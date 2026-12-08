#include <iostream>
using namespace std;


/// question 1 
/*
class Counter {
    int count;
public:
    Counter(int c = 0) : count(c < 0 ? 0 : c) {}

    Counter& operator++() {            // prefix ++c
        ++count;
        return *this;
    }
    Counter operator++(int) {          // postfix c++
        Counter temp = *this;
        ++count;
        return temp;
    }
    Counter& operator--() {            // prefix --c
        if (count > 0) --count;
        return *this;
    }
    Counter operator--(int) {          // postfix c--
        Counter temp = *this;
        if (count > 0) --count;
        return temp;
    }
    int get() const { return count; }
};

int main() {
    Counter c(1);
    cout << "Start: " << c.get() << endl;
    ++c;
    cout << "After ++c: " << c.get() << endl;
    Counter old = c++;
    cout << "c++ returned " << old.get() << ", c is now " << c.get() << endl;
    --c;
    cout << "After --c: " << c.get() << endl;
    c--;
    cout << "After c--: " << c.get() << endl;
    --c;
    cout << "After --c: " << c.get() << endl;
    --c;
    cout << "After --c (stays at 0): " << c.get() << endl;
    return 0;
}*/


// question 2

/* 
class Vector2D {
    double x, y;
public:
    Vector2D(double x = 0, double y = 0) : x(x), y(y) {}

    Vector2D operator-() const {       // unary minus
        return Vector2D(-x, -y);
    }
    void display() const {
        cout << "(" << x << ", " << y << ")" << endl;
    }
};

int main() {
    Vector2D v1(3, 4);
    Vector2D v2 = -v1;
    cout << "v1 = "; v1.display();
    cout << "v2 = "; v2.display();
    return 0;
}


// question 3


/* 


class Time {
    int h, m, s;
public:
    Time(int h = 0, int m = 0, int s = 0) : h(h), m(m), s(s) {}

    Time operator+(const Time& t) const {
        Time r;
        r.s = s + t.s;
        r.m = m + t.m + r.s / 60;      // carry seconds -> minutes
        r.s %= 60;
        r.h = h + t.h + r.m / 60;      // carry minutes -> hours
        r.m %= 60;
        return r;
    }

    Time operator-(const Time& t) const {   // assumes *this >= t
        Time r;
        r.s = s - t.s;
        r.m = m - t.m;
        r.h = h - t.h;
        if (r.s < 0) { r.s += 60; r.m--; }  // borrow from minutes
        if (r.m < 0) { r.m += 60; r.h--; }  // borrow from hours
        return r;
    }

    void display() const {
        cout << setfill('0') << setw(2) << h << ":"
             << setw(2) << m << ":" << setw(2) << s << setfill(' ') << endl;
    }
};

int main() {
    Time t1(2, 40, 50), t2(1, 30, 40);
    Time t3(5, 30, 10), t4(2, 45, 30);

    cout << "t1 + t2 = "; (t1 + t2).display();
    cout << "t3 - t4 = "; (t3 - t4).display();
    return 0;
}

*/


// questiom 4

/* 
#include <cstdlib>


class Fraction {
    int num, den;

    int gcd(int a, int b) {
        a = abs(a); b = abs(b);
        while (b != 0) { int t = a % b; a = b; b = t; }
        return a;
    }
    void reduce() {
        if (den < 0) { num = -num; den = -den; }
        int g = gcd(num, den);
        if (g != 0) { num /= g; den /= g; }
    }
public:
    Fraction(int n = 0, int d = 1) : num(n), den(d) {
        if (den == 0) {
            cout << "Error: zero denominator, using 1" << endl;
            den = 1;
        }
        reduce();
    }

    Fraction operator+(const Fraction& f) const {
        return Fraction(num * f.den + f.num * den, den * f.den);
    }
    Fraction operator-(const Fraction& f) const {
        return Fraction(num * f.den - f.num * den, den * f.den);
    }
    Fraction operator*(const Fraction& f) const {
        return Fraction(num * f.num, den * f.den);
    }
    Fraction operator/(const Fraction& f) const {
        return Fraction(num * f.den, den * f.num);
    }
    bool operator==(const Fraction& f) const {
        return num == f.num && den == f.den;   // both are always in lowest terms
    }
    bool operator<(const Fraction& f) const {
        return num * f.den < f.num * den;      // denominators are always positive
    }

    friend ostream& operator<<(ostream& out, const Fraction& f) {
        if (f.den == 1) out << f.num;
        else out << f.num << "/" << f.den;
        return out;
    }
};

int main() {
    Fraction a(1, 2), b(3, 4), c(6, 8);

    cout << "a = " << a << ", b = " << b << ", c = " << c << " (6/8 reduced)" << endl;
    cout << "a + b = " << a + b << endl;
    cout << "a - b = " << a - b << endl;
    cout << "a * b = " << a * b << endl;
    cout << "a / b = " << a / b << endl;
    cout << "a == b : " << (a == b ? "true" : "false") << endl;
    cout << "b == c : " << (b == c ? "true" : "false") << endl;
    cout << "a < b  : " << (a < b ? "true" : "false") << endl;
    return 0;
}

*/


//question 5


/* 

class Money {
    long rupees;
    int paise;

    void normalize() {
        rupees += paise / 100;     // carry paise -> rupees
        paise %= 100;
    }
public:
    Money(long r = 0, int p = 0) : rupees(r), paise(p) { normalize(); }

    Money& operator+=(const Money& m) {
        rupees += m.rupees;
        paise += m.paise;
        normalize();
        return *this;
    }
    bool operator<(const Money& m) const {
        return rupees < m.rupees || (rupees == m.rupees && paise < m.paise);
    }
    void display() const {
        cout << "Rs. " << rupees << ".";
        if (paise < 10) cout << "0";
        cout << paise;
    }
};

int main() {
    Money items[] = { Money(250, 50), Money(120, 75), Money(180, 80), Money(45, 95) };
    const char* names[] = { "Rice", "Dal", "Oil", "Sugar" };

    Money total;
    for (int i = 0; i < 4; i++) {
        cout << names[i] << ": "; items[i].display(); cout << endl;
        total += items[i];
    }

    Money budget(600, 0);
    cout << "Total  : "; total.display(); cout << endl;
    cout << "Budget : "; budget.display(); cout << endl;

    if (total < budget) cout << "Within budget." << endl;
    else cout << "Over budget!" << endl;
    return 0;
}
*/

 // question 5 


 /*

#include <cstring>


class String {
    char* str;
public:
    String(const char* s = "") {
        str = new char[strlen(s) + 1];
        strcpy(str, s);
    }
    String(const String& o) {                  // copy constructor
        str = new char[strlen(o.str) + 1];
        strcpy(str, o.str);
    }
    String& operator=(const String& o) {       // assignment
        if (this != &o) {
            delete[] str;
            str = new char[strlen(o.str) + 1];
            strcpy(str, o.str);
        }
        return *this;
    }
    ~String() { delete[] str; }

    String operator+(const String& o) const {  // join
        char* temp = new char[strlen(str) + strlen(o.str) + 1];
        strcpy(temp, str);
        strcat(temp, o.str);
        String result(temp);
        delete[] temp;
        return result;
    }
    bool operator==(const String& o) const {   // compare
        return strcmp(str, o.str) == 0;
    }
    void display() const { cout << str; }
};

int main() {
    String s1("Hello "), s2("World");
    String s3 = s1 + s2;

    cout << "s1 + s2 = "; s3.display(); cout << endl;
    cout << "s1 == s2 : " << (s1 == s2 ? "Equal" : "Not equal") << endl;
    cout << "s3 == \"Hello World\" : "
         << (s3 == String("Hello World") ? "Equal" : "Not equal") << endl;
    return 0;
}
 */



// question 6
/* 
#include <cstring>


class String {
    char* str;
public:
    String(const char* s = "") {
        str = new char[strlen(s) + 1];
        strcpy(str, s);
    }
    String(const String& o) {                  // copy constructor
        str = new char[strlen(o.str) + 1];
        strcpy(str, o.str);
    }
    String& operator=(const String& o) {       // assignment
        if (this != &o) {
            delete[] str;
            str = new char[strlen(o.str) + 1];
            strcpy(str, o.str);
        }
        return *this;
    }
    ~String() { delete[] str; }

    String operator+(const String& o) const {  // join
        char* temp = new char[strlen(str) + strlen(o.str) + 1];
        strcpy(temp, str);
        strcat(temp, o.str);
        String result(temp);
        delete[] temp;
        return result;
    }
    bool operator==(const String& o) const {   // compare
        return strcmp(str, o.str) == 0;
    }
    void display() const { cout << str; }
};

int main() {
    String s1("Hello "), s2("World");
    String s3 = s1 + s2;

    cout << "s1 + s2 = "; s3.display(); cout << endl;
    cout << "s1 == s2 : " << (s1 == s2 ? "Equal" : "Not equal") << endl;
    cout << "s3 == \"Hello World\" : "
         << (s3 == String("Hello World") ? "Equal" : "Not equal") << endl;
    return 0;
}
*/



//question7 
/*
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class SafeArray {
    int low, high;
    int* arr;
public:
    SafeArray(int l, int h) : low(l), high(h) {
        arr = new int[h - l + 1]();            // all elements start at 0
    }
    ~SafeArray() { delete[] arr; }

    SafeArray(const SafeArray&) = delete;
    SafeArray& operator=(const SafeArray&) = delete;

    int& operator[](int i) {
        if (i < low || i > high) {
            throw out_of_range("Index " + to_string(i) + " out of range ("
                               + to_string(low) + " to " + to_string(high) + ")");
        }
        return arr[i - low];                   // shift index to start from 0
    }
};

int main() {
    SafeArray a(100, 175);

    a[100] = 10;
    a[137] = 5;
    a[175] = 20;

    cout << "a[100] = " << a[100] << endl;
    cout << "a[137] = " << a[137] << endl;
    cout << "a[175] = " << a[175] << endl;

    try {
        a[99] = 1;
    } catch (const out_of_range& e) {
        cout << "Error: " << e.what() << endl;
    }
    try {
        cout << a[176] << endl;
    } catch (const out_of_range& e) {
        cout << "Error: " << e.what() << endl;
    }
    return 0;
}*/