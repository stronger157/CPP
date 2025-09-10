#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector <int>v;
    v.push_back(4);
    v.push_back(6);
    v.push_back(8);
    cout<<"size:"<<v.size()<<endl;
    cout<<"capacity:"<<v.capacity()<<endl;
    v.push_back(2);
    cout<<"size:"<<v.size()<<endl;
    cout<<"capacity:"<<v.capacity()<<endl;
    v.resize(10);
    cout<<"size:"<<v.size()<<endl;
    cout<<"capacity:"<<v.capacity()<<endl;

    cout<<"size:"<<v.size()<<endl;
    cout<<"capacity:"<<v.capacity()<<endl;




}