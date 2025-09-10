#include<iostream>
 using namespace std;
 int main()
 {
    float a, b, c , s, ar, f,g;
    
      cout<< "enter the value of a=";
      cin>>a;
    
     cout<< "enter the value of b=";
     cin>> b;

 
     cout<< "enter the value of c=";
     cin>> c;
   s= (a+b+c)/2;
   ar= ( s *(s-a) *(s-b)*(s-c))*1/2;
   cout <<"area of triangle is=" <<ar;
 }