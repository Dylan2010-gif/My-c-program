#include<iostream>
using namespace std;
int main()
{
    int n = 1, t = 1;
    for (int i = 0; i < 6; i++)
    {
        n = 2 * n;
        t += n;
    }
    int d = 381 / t * 1;
    cout << "顶层有" << d << "盏灯" << endl;
    return 0;

}