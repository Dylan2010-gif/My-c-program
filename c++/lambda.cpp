#include<iostream>
using namespace std;
int main(){
    auto add = [](int a,int b){
        return a + b;
    };

    int x;
    cin >> x;
    int y;
    cin >> y;

    cout << add(x,y);
    return 0;
}