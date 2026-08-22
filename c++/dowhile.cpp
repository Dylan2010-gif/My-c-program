#include<iostream>
using namespace std;
int main()
{
    string guessWord = "Dylan";
    string inputword;
    int guessTurn = 1;

    

    do
    {
        cout << "Guess #" << guessTurn++ << endl;
        getline(cin, inputword);
    } while (inputword != guessWord && !inputword.empty());
    

    if (inputword.empty())
    {
        cout << "Quit Game!";
    }
    else{
        cout << "Correct Guess!" << endl;
    }
    
    

}