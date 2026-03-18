#include<iostream>
using namespace std;

int main(){
    int choice;
    float a , b;

    cout<<"Choose an operation: \n";
    cout<<"1. Addition\n";
    cout<<"2. Sudtraction\n";
    cout<<"3. Multiplication\n";
    cout<<"4. Division\n";
    cout<<"Enter your choice";
    cin>>choice;

    cout<<"Enter two numbers:\n";
    cin>>a>>b;

    switch(choice){
        case 1:
        cout<<"Result: " << a + b;
        break;

        case 2:
        cout<<"Result: " << a - b;
        break;

        case 3:
        cout<<"Result: " << a * b;
        break;

        case 4:
        if(b != 0)
        cout<<"Result:" << a / b;
        else
        cout<<"Division by zero is not allowed";
        break;

        default:
        cout<<"Invalid choice";
    }
    return 0;
}