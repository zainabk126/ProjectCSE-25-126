#include <iostream>
using namespace std;



// QUESTION 1
/*
class Rectangle {
    double length, breadth;
public: // member functions
    void input() {
        cout << "Enter length and breadth: ";
        cin >> length >> breadth;
    }
    double area() { return length * breadth; }
    double perimeter() { return 2 * (length + breadth); }
};

int main() {
    Rectangle r; // created an object memory allocated 
    r.input();
    cout << "Area = " << r.area() << ", Perimeter = " << r.perimeter() << endl;
    return 0;
}






// QUESTION 2 
class Student {
    string name;
    int rollNo, marks1, marks2, marks3;
public:
    void input() {
        cout << "Enter name, roll no and 3 marks: ";
        cin >> name >> rollNo >> marks1 >> marks2 >> marks3;
    }
    int total() 
    { return marks1 + marks2 + marks3; }
    double average()
     { return total() / 3.0; }
    void display() {
        cout << "Name: " << name << ", Roll number: " << rollNo
             << ", Total: " << total() << ", Average: " << average() << endl;
    }
};

int main() {
    Student s;
    s.input(); //  member functions called using object s
    s.display();
    return 0;
}




//QUESTION 3

class Temperature {
    double celsius; // we  need different functions for input & output as data is pvt by default and functions are public
public:
    void input() {
        cout << "Enter temperature in Celsius: ";
        cin >> celsius;
    }
    double toFahrenheit() { return (celsius * 9 / 5) + 32; }
    void display() {
        cout << celsius << " Celsius = " << toFahrenheit() << " Fahrenheit" << endl;
    }
};

int main() {
    Temperature t;
    t.input();
    t.display();
    return 0;
}



//QUESTION 4


class BankAccount {
    string holderName;
    double balance;
public:
    void setAccount(string name) {
        holderName = name;
        balance = 0;
    }
    void deposit(double amount) {
        if (amount > 0)
            balance += amount;
    }
    void withdraw(double amount) {
        if (amount > balance)
            cout << "Insufficient balance. ";
        else
            balance -= amount;
    }
    void showBalance() { cout << "Balance = " << balance << endl; }
};

int main() {
    BankAccount acc;
    acc.setAccount("Sana");
    acc.deposit(500);
    acc.withdraw(200);
    acc.withdraw(1000);
    acc.showBalance();
    return 0;
}





//QUESTION 5


class Product {
    string name;
    double price;
    int quantity; // data is private and functions  are public 
public:
    void input() {
        cout << "Enter item name, price and quantity: ";
        cin >> name >> price >> quantity;
    }
    double totalBill() { return price * quantity; }
    void display() {
        cout << name << ": " << price << " x " << quantity
             << ", Total bill = " << totalBill() << endl;
    }
};

int main() {
    Product p;
    p.input();
    p.display();
    return 0;
} */




// QUESTION 6


/*
class Book {
    string title;
    double price;
public:
    Book() {// no argument conmstructor 
        title = "Unknown";
        price = 0;
    }
    void display() {
        cout << "Title: " << title << ", Price: " << price << endl;
    }
};

int main() {
    Book b;
    b.display();
    return 0;
}*/


//QUESTION 7

class Circle {
    double radius;
public:
// parametrized constructor  name same as class name , no return type but has arguments 
    Circle(double r) { radius = r; }
    double area() { return 3.14 * radius * radius; }
};

int main() {
    Circle c1(7), c2(3.5);
    cout << "Area = " << c1.area() << " and Area = " << c2.area() << endl;
    return 0;
}