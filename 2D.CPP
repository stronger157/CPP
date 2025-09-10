#include <iostream>
using namespace std;

int main(){
    int mat[2][3]={{1,2,3},{4,5,6}};
    int r=2;
    int c=3;

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){

            cout<<mat[j][i] <<" ";
        }
        cout<<endl;
    }

    cout<<endl;
    return 0;


}
