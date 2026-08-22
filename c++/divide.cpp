#include<iostream>
using namespace std;
double divide(double a,double b){
    return a / b;
}

int main(){
    double a, b;
    cout << "This is a program developed by Dylan " <<endl;
    cout << "It can divide numbers that u input. " <<endl;
    cout << "Enter the first number:";
    cin >> a;
    cout << "Enter the second number:";
    cin >> b;
    if (b == 0) {
    cout << "Error. Cannot divide by zero." << endl;
    return 0;
}
    int c;
    cout << "Do u want to calculate now?" << endl;
    cout << "1 = yes , 2 = no" << endl;
    cin >> c;
    if (c == 1){
         cout << "The result is " << divide(a , b) <<endl;
    }
    else if(c == 2){
            cout << "U have cancelled the request.";
    }
    else {
        cout << "Error. Try again plz." << endl;
    }



    return 0;
}
