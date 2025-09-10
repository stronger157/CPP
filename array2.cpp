 #include <iostream>
 using namespace std;
 int main(){
    char vowel[5];
    for(int ind=0;ind<5;ind++){
    cin>>vowel[ind];}

    for (int ind=0;ind<5;ind++){
     cout<<vowel[ind]<<" ";}


    for(char &element:vowel){
     cin>>element;}
    for (int ind=0;ind<5;ind++){
    cout<<vowel[ind]<<" ";} 
    
    return 0;

 } 
