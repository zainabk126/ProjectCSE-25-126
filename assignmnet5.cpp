#include <iostream>
#include<string>
using namespace std ;
// QUESTION 1   
/*

class person {
    string name ;
    int age ;
    public:
     void getdata (){
cout << "enter name ";
getline ( cin >> ws, name);
cout <<"enter age ";
cin >> age ;

     }
     void putdata (){
        cout << "name =" << name << endl;
        cout << "age = "<< age  << endl;

     }

};
class  student : public person {
    int roll ;
    int marks[3];
    public: 
    void getdata (){
        person :: getdata ();
        cout << "enter roll no ";
        cin >> roll ;
        cout << " enter marks ";
        for(int i=0 ; i <3; i++)
        cin  >> marks[i];
    }
    void putdata (){
        person :: putdata ();
        cout << "roll no ="<< endl;
        cout << roll <<endl;
        cout << "marks= " << endl;
        for(int i=0 ; i <3; i++)
        cout  << marks[i]<<" " << endl;
    }
    };
    class teacher : public person {
        string subject ;
        string department ;
    public:
        void getdata (){
            person :: getdata ();
            cout << "enter subject ";
            getline (cin >> ws, subject) ;
            cout << " enter dept ";
            getline (cin >> ws, department) ;
        }
        void putdata (){
            person :: putdata ();
            cout << "subject ="<< endl;
            cout << subject << endl;
            cout << "dept = " ;
            cout  << department ;
            cout << endl;
        }
    };
    int main (){
        student s ;
        teacher t ;
        cout << "                   student                    "<<endl;
        s.getdata();
        cout << "                   teacher                    "<< endl;
        t.getdata();


         cout << "                   /student details/                      "<<endl;
        s.putdata();
        cout << "                   /teacher  details/                      "<< endl;
        t.putdata();
        return 0;
    }

*/

    // QUESTION 2
/*

    class vehicle {
        public  :
        vehicle (){cout <<"vehicle created " <<endl;       }
    ~ vehicle (){ cout <<"vehicle destroyed " << endl;} };

    class car: public vehicle { public:
          car (){cout <<"car created " <<endl;       }
    ~ car (){ cout <<"car destroyed " << endl;} 
    };
    class electriccar : public car { public :
            electriccar (){cout <<"electric car created " <<endl; }
    ~ electriccar (){ cout <<"electric car destroyed " << endl;   
    }
};
int main (){

    electriccar e;
    return 0;

} */


// QUESTION 3
/*

class Academics {
protected:
    int m1, m2, m3;
public:
    void getAcademics() {
        cout << "Enter marks in 3 subjects: ";
        cin >> m1 >> m2 >> m3;
    }
    int academicTotal() { return m1 + m2 + m3; }
};

class Sports {
protected:
    int sportsScore;
public:
    void getSports() {
        cout << "Enter sports score: ";
        cin >> sportsScore;
    }
    int getSportsScore() { return sportsScore; }
};

class Result : public Academics, public Sports {
public:
    void display() {
        int acad = academicTotal();   // from Academics
        int sp = getSportsScore();    // from Sports
        cout << "Academic total : " << acad << endl;
        cout << "Sports score   : " << sp << endl;
        cout << "Grand total    : " << acad + sp << endl;
    }
};

int main() {
    Result r;
    r.getAcademics();
    r.getSports();
    r.display();
    return 0;
}
*/



//QUESTION 4


// Run as it is           -> WITHOUT virtual (early binding)
// Remove // on next line -> WITH virtual (late binding)
//#define USE_VIRTUAL
/*
#ifdef USE_VIRTUAL
    #define V virtual
#else
    #define V
#endif

class Animal {
public:
    V void sound() { cout << "Some sound" << endl; }
};

class Dog : public Animal {
public:
    void sound() { cout << "Dog says Woof" << endl; }
};

class Cat : public Animal {
public:
    void sound() { cout << "Cat says Meow" << endl; }
};

class Cow : public Animal {
public:
    void sound() { cout << "Cow says Moo" << endl; }
};

int main() {
    Dog d;
    Cat c;
    Cow w;

    Animal *arr[3] = { &d, &c, &w };

    for (int i = 0; i < 3; i++)
        arr[i]->sound();

    return 0;
}
*/



// QUESTION 6
/*
#define FIX

#ifdef FIX
    #define VIRT virtual
#else
    #define VIRT
#endif

class Person {
protected:
    string name;
public:
    Person() { cout << "Person constructed" << endl; }
    void setName(string n) { name = n; }
    void showName() { cout << "Name: " << name << endl; }
};

class Student : public VIRT Person {
protected:
    string course;
public:
    void setCourse(string c) { course = c; }
};

class Employee : public VIRT Person {
protected:
    float salary;
public:
    void setSalary(float s) { salary = s; }
};

class TeachingAssistant : public Student, public Employee {
public:
    void show() {
        showName();
        cout << "Course: " << course << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    TeachingAssistant ta;   // "Person constructed" prints only ONCE with virtual
    ta.setName("Asha");     // ambiguous without virtual
    ta.setCourse("CSE");
    ta.setSalary(150000);
    ta.show();
    return 0;
}


*/



//QUESTION 8
/* template <class T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    cout << "maxOf(10, 20)          = " << maxOf(10, 20) << endl;
    cout << "maxOf(2.5, 1.5)        = " << maxOf(2.5, 1.5) << endl;
    cout << "maxOf('a', 'z')        = " << maxOf('a', 'z') << endl;
    cout << "maxOf(string)          = " << maxOf(string("apple"), string("mango")) << endl;

    cout << "maxOf<double>(3, 4.5)  = " << maxOf<double>(3, 4.5) << endl;

    int i1 = 1, i2 = 2;
    double d1 = 1.1, d2 = 2.2;
    char c1 = 'x', c2 = 'y';
    string s1 = "hello", s2 = "world";

    swapValues(i1, i2);
    swapValues(d1, d2);
    swapValues(c1, c2);
    swapValues(s1, s2);

    cout << "\nAfter swapping:" << endl;
    cout << "int    : " << i1 << " " << i2 << endl;
    cout << "double : " << d1 << " " << d2 << endl;
    cout << "char   : " << c1 << " " << c2 << endl;
    cout << "string : " << s1 << " " << s2 << endl;
    return 0;
}
*/



//QUESTION 9
/* 

class Stack {
    int arr[3];
    int top;
public:
    class Full {};
    class Empty {};

    Stack() { top = -1; }

    void push(int x) {
        if (top == 2) throw Full();
        arr[++top] = x;
    }
    int pop() {
        if (top == -1) throw Empty();
        return arr[top--];
    }
};

int main() {
    Stack s;

    try {
        s.push(1);
        s.push(2);
        s.push(3);
        cout << "Pushed 3 items" << endl;
        s.push(4);                      // causes Full
    }
    catch (Stack::Full) {
        cout << "Error: Stack is full" << endl;
    }

    try {
        for (int i = 0; i < 4; i++)     // 4th pop causes Empty
            cout << "Popped: " << s.pop() << endl;
    }
    catch (Stack::Empty) {
        cout << "Error: Stack is empty" << endl;
    }
    return 0;
}
    */