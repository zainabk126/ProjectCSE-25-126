#include <iostream>
using namespace std;



// question 1
/*class Lamp {
public:
    Lamp()  { cout << "Lamp ON" << endl; }
    ~Lamp() { cout << "Lamp OFF" << endl; }
};

int main() {
    Lamp l;
    cout << "Reading a book" << endl;
    return 0;
}

*/

//question2 
/*
#include <string>


class Student {
public:
    string name;
    int marks;

    Student(string n, int m) : name(n), marks(m) {}
};

void display(Student s) {
    cout << "Name: " << s.name << ", Marks: " << s.marks << endl;
}

int main() {
    Student s1("Sana", 91);
    display(s1);
    return 0;
} */


//question 3
 /*

class Counter {
public:
    int value;
    Counter() : value(0) {}
};

void increase(Counter &c) {
    c.value++;
}

int main() {
    Counter c;
    increase(c);
    increase(c);
    increase(c);
    cout << "Value = " << c.value << endl;
    return 0;
} */

 // question 4

 /* 
#include <string>


class Book {
    string title;
    int price;
public:
    Book(string t, int p) : title(t), price(p) {}

    void show() {
        cout << title << " - Rs " << price << endl;
    }
};

int main() {
    Book b1("C++ Basics", 450);
    Book b2 = b1;       // default copy constructor
    b1.show();
    b2.show();
    return 0;
}*/


//question 5
/* 

class Marks {
    int value;
public:
    Marks(int v = 0) : value(v) {}

    void add(Marks a, Marks b) {
        value = a.value + b.value;      // stored in the calling object
    }
    void show() {
        cout << "Total marks = " << value << endl;
    }
};

int main() {
    Marks m1(40), m2(35), total;
    total.add(m1, m2);
    total.show();
    return 0;
}*/



// question 6
/* 
class Length {
    int metres;
public:
    Length(int m = 0) : metres(m) {}

    Length add(Length other) {
        return Length(metres + other.metres);   // returns a new object
    }
    void show() {
        cout << metres << " metres" << endl;
    }
};

int main() {
    Length l1(120), l2(80);
    Length result = l1.add(l2);
    result.show();
    return 0;
}*/

//question 6
/* 
enum Suit { clubs, diamonds, hearts, spades };

class Card {
    int number;
    Suit suit;
public:
    Card(int n, Suit s) : number(n), suit(s) {}

    int getNumber() { return number; }

    void show() {
        const char* names[] = { "Clubs", "Diamonds", "Hearts", "Spades" };
        cout << number << " of " << names[suit];
    }
};

int main() {
    Card c1(8, hearts);
    Card c2(5, spades);

    if (c1.getNumber() > c2.getNumber()) {
        c1.show();
    } else {
        c2.show();
    }
    cout << " wins" << endl;
    return 0;
}*/

//question 8
/* 


class Visitor {
    static int count;
public:
    Visitor() { count++; }

    static int getCount() { return count; }
};

int Visitor::count = 0;     // defined outside the class

int main() {
    Visitor v1, v2, v3, v4;
    cout << "Total visitors = " << Visitor::getCount() << endl;
    return 0;
}
*/


//questyion 9
/*
class Visitor {
    static int count;
public:
    Visitor() { count++; }

    static int getCount() { return count; }
};

int Visitor::count = 0;     // defined outside the class

int main() {
    Visitor v1, v2, v3, v4;
    cout << "Total visitors = " << Visitor::getCount() << endl;
    return 0;
} */



//question 10 


class Square {
    int side;
public:
    Square(int s) : side(s) {}

    int area() const {          // const member function
        return side * side;
    }
};

int main() {
    const Square sq(6);
    cout << "Area = " << sq.area() << endl;
    return 0;
}