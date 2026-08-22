#include<iostream>
using namespace std;
int main()
{
    string cars[4] = {"Volvo", "BMW", "Ford", "Mazda"};
    cars[1] = "Xiaomi";
    cout << cars[0] << endl;
    cout << cars[1];
}