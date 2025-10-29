#include<iostream>
using namespace std;
int main(){
    double num1, num2, result;
    char ch;
    cout<<" Enter first number:";
    cin>> num1;
    cout<<" Enter operator (+, -, *, /):";
    cin>>ch;
    cout<<" Enter second number:";
    cin>> num2;
    switch(ch) {
        case '+': result = num1 + num2;
        break;
        case '-': result = num1 - num2;
        break;
        case '*': result = num1 * num2;
        break;
        case '/': 
        if (num2 == 0){
            cout<< " error!"<< endl;
            return 1;
        }
        result = num1 / num2;
        break;
        default:
        cout<< "Invalid operator!"<<endl;
        return 1;
    }
    cout<< "Result = "<< result << endl;
    return 0;

}