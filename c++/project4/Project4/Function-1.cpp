#include<iostream>

using namespace std;

void myFuctionone() {
	cout << "Hello World!\n" ;
	//cout << 2 * 5;  "\n";
}

int main() {
	int a;
	cin >> a;


	myFuctionone();
	for (int i = 0; i <= a; i++) {
		myFuctionone();
	};
	return 0;
}

