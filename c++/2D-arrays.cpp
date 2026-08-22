#include<bits/stdc++.h>
using namespace std;
int main()
{
    string money[5][3] = { {"USA","USD","Dollar"},
                            {"Canada","CAD","Dollar"},
                            {"UK","GBP","Pound"},
                            {"Spain","EUR","Euro"},
                            {"France","EUR","Euro"}
                        };
    money[4][0] = "Italy";

    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 3; j++)
        {
            cout << money[i][j] << " " ;
        }
        cout << endl;
        
    
}