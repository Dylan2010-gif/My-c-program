#include <iostream>
using namespace std;

int main() {
  int* yihan = new int;
  *yihan = 14;
  cout << *yihan;
  delete yihan;
  return 0;
}