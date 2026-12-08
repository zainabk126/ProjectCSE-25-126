#include<iostream>
#include<stdio.h>
#include<stdlib.h>
#include <iomanip>
#include <conio.h>
using namespace std;
 // QUESTION 1
 /*
class Intt {
    int i;
public:
    Intt() : i(0) {}

    int initialise(int x) {
        i = x;
        return i;
    }

    int get() const {
        return i;
    }

    int  add(Intt a, Intt b) {
        return a.i + b.i;
    }
};
int main() {
    Intt i1, i2;
    Intt sum;

    i1.initialise(5);
    i2.initialise(7);
sum.initialise( sum .add(i1, i2));

    cout <<"sum is "<< sum.get() << endl;

    return 0;}

*/

    // QUESTION 2

    class tollbooth {
       unsigned  int totalcars;
        double total;
        public :
        tollbooth():totalcars(0),total(0.0){}
        void payingcar(){
           total+=0.50;
             totalcars++;      }
              void  nopaycar (){
totalcars++;     }

void  display ()const {
    cout <<" total no of cars  = "<< totalcars <<endl;
    cout<< " total amount = "<< total << endl;
}
    };
    int main (){tollbooth t1 ;
char choice ;
cout << " enter p/n or ESC to exit"<<endl;
cin>> choice;
if (choice =='p'|| choice == 'P')
t1.payingcar() ;
else if (choice =='n'|| choice == 'N')
t1.nopaycar();
else t1.display();
return 0;
    }