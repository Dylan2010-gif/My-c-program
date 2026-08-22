#include<iostream>
#include<string>
using namespace std;
void myfunction(string country = "Singapore"){
    cout << "I love " << country << "!" << endl;
}
int main(){
    myfunction("Canada");
    myfunction();
    myfunction("German");
}
