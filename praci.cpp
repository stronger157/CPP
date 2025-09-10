#include <iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>vec;
    vec.push_back(3);
    vec.push_back(5);
    vec.push_back(6);
    vec.pop_back();

    for(int i :vec){
        cout<<"ele are"<<i<<endl;
    }
    cout<<vec.size();
    cout<<vec.capacity();
    return 0;

}