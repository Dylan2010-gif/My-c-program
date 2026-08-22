#include<iostream>
using namespace std;
int main() {
  int x;
  cin >> x;
  auto show = [x]() {
    cout << x;
  };

  show();
  return 0;
}