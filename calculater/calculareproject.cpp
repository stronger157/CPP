// C++ program to create calculator app
//  by using switch case statement
#include <iostream>
using namespace std;
 

int main()
{
    char op;
    float num1, num2;
 
    // It allows user to enter operator
   // like +, -, *, /, % 
    cout<< "enter your choice of opration (like +, -, *, /, % )=";
    cin >> op;
 
    //  To  allow user to enter the operands

   cout<<" enter the first operands=";
   cin>>num1;

   cout<<" enter the second operands=";
   cin>>num2;
    //  using Switch statement 
    switch (op) {
    // If user enter + oprator
    case '+':
        cout << num1 + num2;
        break;
        
            // If user enter - oprator
    case '-':
        cout << num1 - num2;
        break;
 
    // If user enter * oprator
    case '*':
        cout << num1 * num2;
        break;
 
    // If user enter / oprator
    case '/':
        cout << num1 / num2;
        break;
        
 
    // If the operator is other than +, -, * or /,
    // error message will display on screen
    default:
        cout << "Error! operator is invalid";
    }
    // switch statement ends
 
    return 0;
}

        
        
        
        
        
        
        