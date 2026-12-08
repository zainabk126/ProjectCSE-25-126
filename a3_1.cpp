// question 1

#include <iostream>
#include <iomanip>
using namespace std;
int main (){
    // FOR LOOP
    // question 1
   /* int n;
    cout<< "enter a number n";
    cin >> n;
    for (int i=1; i<=10; i++){
        cout <<n<<"x"<<i<<"="<<n*i;
        cout <<endl ;
    }return 0;}*/


//question 2
/*int n;
cout <<"enter n";
cin >>n;
float sum , average ;
for (int i =1; i<=n;i++){
    sum =sum +i;}
    average = sum /n;
    cout <<"sum is "<<fixed<< setprecision(2)<< sum << endl;
    cout <<"average is "<< fixed << setprecision(2) << average<< endl ;
    return 0;
}*/


//question 3
// because if we take int it will go out of range so we use long long
/*int n;
cout << "enter n";
cin >> n;
long long fact =1;
if (n>0&&n<=20){
    for (int i=1; i<=n; i++)
    fact*=i;
}
cout <<"factorial of n is "<< fact ;
return 0;}*/


 // question 4
/*int n;
cout << "enter n";
cin >>n;
int a =0 , b=1;
long long  next;
 
 for (int i=0 ; i<=n;i++){
     cout<< a <<'\t';
    next=a+b;
    a = b;
    b=next ;
     }
     return 0;}*/


//question 5
/*int n;
int isP =0;
cout<<"enter number n";
cin >> n;
if (n<=1) cout <<"number is not prime";
else {
    for (int i=2; i*i<=n;i++)
    if (n%i==0)
    isP =1;
    }
    if (isP!=0)cout <<"number is not prime";
    else cout <<"number is prime";
return 0;}*/


//question 6
/*int n ;
cout <<"enter n";
cin >> n;
double sum =0.0;
for (int i=1; i<=n; i++)
sum+= (1.0/i);
cout <<sum ;
return 0; }
*/


// question 7
/*int i;
for (int i=100 ; i>=0; i--)
{
    if (i%5==0)
cout <<i<<'\t';}
return 0;}*/


 // WHILE LOOP
 // question 1
 /*int n ;
 cout <<"enter n";
 cin >> n;
 int sum =0, a , digit =0; 
 while (n!=0){
     a=n%10;
    sum +=a ;
    n=n/10;
    digit++;
 }
 cout<<"number of digits is "<< digit<<"\n";
  cout <<"sum is "<< sum ;
 

 return 0;} */


 ///question 2
  /* int n , digit , rev ;
 cout<< "enter a number";
 cin >>n;
 rev=0;
 while (n>0){
    digit = n%10;
    rev = rev *10+ digit;
    n=n/10;
 }
 cout <<"reversed number is "<< rev <<endl ;
return 0 ;} */


 // question 3
   /*  int n , digit , rev , org;
 cout<< "enter a number";
 cin >>n;
 rev=0;
 org =n ;
 while (n>0){
    digit = n%10;
    rev = rev *10+ digit;
    n=n/10;
 }
 if (rev == org){ 
 cout <<" number is a pallindrome" <<endl ;}
else cout << " number is not a pallindrome" << endl ;
return 0 ;} */ 


// question 4
 /* int n  , org  , digit , arms;
arms =0 ;

cout <<"enter n";
cin >> n ;
org= n;
while  ( n>0){
    digit = n%10 ;
    arms = arms + ( digit *digit * digit);
    n= n/10 ;
}
if (arms == org){
    cout << "number is an armstrong number "<< endl ;
}
else cout <<" number is not an armstrong number" << endl ;
return 0 ;}
*/

// question 5
 /* int a , b , r ;
cout << " enter a and b";
cin >> a>>b ;
int orga = a ;
int orgb =b ;
while ( b!=0)
{r = a%b;
    a = b ;
    b =r ;
}
int gcd = a ;
int lcm = (orga*orgb) / gcd ;
 cout  << "gcd =" << gcd << endl;
 cout << " lcm =" << lcm  << endl;
 return 0 ;}  */


 //question 7
  int marks ;

  int sum =0;
  cout <<" enter marks ";
  
  int highest = -1, lowest =101, count=0 ;
  while ( cin >> marks ){
    if (marks ==-1)
    break ;
if ( count ==0)
highest = lowest = marks ;
if (marks >highest)
highest = marks ;
if (marks < lowest)
lowest = marks;
sum +=marks;
 count ++ ;
}
if (count ==0){
    cout <<" -1 entered";
    } 
    else {
        cout <<  "count =" << count << endl ;
        cout <<" highest =" << highest <<endl;
        cout << "lowest =" << lowest << endl ;
        cout << "average =" <<  (double )sum / count <<endl ;

    }
    return 0;}








// question 6


   /*   int n , rem , binary =0, place =1;
    
     cout << "  enter  n " ;
     cin >> n;
     if (n== 0) {
        cout << 0 ;
        return 0 ;
     }
     while (n>0) {
        rem = n%2;  
        binary += rem*place ;
        place*=10;
        n/=2;
              }
              cout <<  "binary is "<< binary  ;
              cout <<endl ;
              return 0 ; }
              */


              //DO WHILE LOOP

              // question 1

