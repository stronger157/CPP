#include <iostream>
using namespace std;
int main(){

int i=1,n;
cout<<"enter n";
cin>>n;
int sum=0;
while(i<=n){
    if(i%3==0){
    sum+=i;
    i++;
    }
    else{
        i++;
    }
}cout<<sum;
}