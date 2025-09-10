#include <iostream>
#include<vector>
using namespace std;

/*int main(){
    int dec;
    cout<<"Enter";
    cin>>dec;
    int pow=1;
    int ans=0;
    while(dec>0){
        int rem=dec%2;
        dec=dec/2;
        ans+=(ans)*pow;
        pow=pow*10;
    }
    return ans;


}*/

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


