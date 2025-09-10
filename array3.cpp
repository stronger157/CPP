#include <iostream>
 using namespace std;
 int main(){
    int array[]={1,2,3,4,5};
    /*for(int ind=0;ind<5;ind++)
    {cin>>array[ind];}
    int size=sizeof (array)/4;
    int sum=0;
    for(int ind=0;ind<size;ind++)
    sum+=array[ind]; 
    cout<<sum<<endl;
    return 0;*/
    int max=array[0];
    for(int ind=1;ind<5;ind++){
        if(array[ind]>max){
        max=array[ind];
        }
    }
        cout<<max<<endl;
    
    return 0;
 }