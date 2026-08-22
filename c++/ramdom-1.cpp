#include<iostream>
using namespace std;
int main()
{
    srand(time(NULL));

    int num = (rand() % 6) + 1;
    int num2 = (rand() % 6) + 1;
    int num3 = (rand() % 6) + 1;
    cout << num << '\n';
    cout << num2 << '\n';
    cout << num3 << '\n';

    return 0;
}