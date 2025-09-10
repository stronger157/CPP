#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector <int>v(6);

    //for loop
   for(int i=0;i<v.size();i++){
        int element;
        cin>>element;
        v.push_back(element);
    }

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }

      cout<<"enter x::";
      int x;
      cin>>x;

       int cout=0;
    for( int i=0;i<v.size();i++){
        if(v[i]>x){
            cout++;
        }
    }
     cout<<cout;
}      