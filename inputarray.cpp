#include <iostream>
 using namespace std;
 int main()
 {//size of the array
   int array[]={1,2,3,4,5};
   cout<< sizeof(array)<<endl;
   cout<<sizeof(array)/4<<endl;
   int size=sizeof(array)/4;
//for loop
   for(int ind=0;ind<size;ind++){
   cout<<array[ind]<<endl;
   }
   //for each element loop
  for(int ele:array){
  cout<<ele<<endl;
   }
   //while loop
  int index=0;
   while(index<size){
    cout<<array[index]<<endl;
    index++;
   }

   return 0;
   
 }