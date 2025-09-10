#include<iostream>
using namespace std;
int main()
{
 long int a,b;
  cout<<"\n enter a positive number:::";
  cin>>b;
  a=0;
  
    while(a!=0) 
    {
        b=b/10;
        a=a+1;
    }
cout<< "\n the nomber of digit is= "  <<a;
  }  
