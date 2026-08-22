#include<iostream>
using namespace std;
int main()
{
    int product = 1;
    int n = 5;
    cout << "ENTER A NUMBER: ";
    cin >> n;
    
    for (int i = 1; i <= n; i++)
    {
        product *= i;
    }
    cout << n << "! =" << product << endl;
}