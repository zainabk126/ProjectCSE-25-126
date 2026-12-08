#include <iostream>
using namespace std;

// call by value 
/*void swap (int a , int b){
    int temp =0 ;
     temp = a ;
    a= b ;
    b = temp ;
    cout  << " swapped numbers are " << a << " and \t" << b ;
}
int main (){
    int x, y ;
    cout <<"enter x and y";
    cin >> x>>y;
    swap (x, y);
    return 0;
} */


// call  by reference 
  /*void swap1 ( int &a , int &b){
    int temp =0;
    temp =a ;
    a=b;
    b = temp ;
    cout << " swapped numbers by call by ref are " << a << "and \t" << b;
}
int main () {
    int x , y ;
    cout << "enter x and y ";
    cin >> x>>y;
swap1(x, y);
return 0;
} */


// call by pointers 
 void swap2(int *a , int *b){
    int temp=0 ;
    temp = *a;
    *a= *b;
    *b = temp ;

  cout << "swapped values via pointers are "<< *a << " and " << *b ;

 }
 int main (){
    int x , y ;
    cout <<"enter x and y";
    cin >> x>>y;
swap2 (&x ,&y);

  
 return 0 ;}
