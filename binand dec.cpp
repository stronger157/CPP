#include <iostream>
using namespace std;

void bintodec(int bnum){
    int n=bnum;
    int dec=0;
    int pow=1;
    while(n>0){
        dec+= (n%10) * pow;
        pow*=2;
        n/=10;
    }
    cout<<dec<<endl;
}

void dectobin(int dnum){
    int n=dnum;
    int bin=0;
    int pow=1;
    while(n>0){
        bin+= (n%2) * pow;
        pow*=10;
        n/=2;
    }
    cout<<bin<<endl;
}

int main() {
    // Write C++ code here
    int bnum;
    int dnum;
    cin>>bnum>>dnum;
    bintodec(bnum);
    dectobin(dnum);
    
}