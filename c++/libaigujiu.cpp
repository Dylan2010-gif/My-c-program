#include<iostream>
using namespace std;
int main()
{
    float n = 0;
    for(int i = 0; i < 4; i++){
        n = (n + 6) / 2;
    }
    cout << "瓶内原有酒" << n << "升" << endl;
    return 0;
}

