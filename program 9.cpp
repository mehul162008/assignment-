#include <iostream>
using namespace std;

int main()
{
    int guess, number = 50; // fixed number

    cout << "Guess a number between 1 and 100 : ";

    while (true)
    {
        cin >> guess;

        if (guess > number)
        {
            cout << "Too high! Try again." << endl;
        }
        else if (guess < number)
        {
            cout << "Too low! Try again." << endl;
        }
        else
        {
            cout << "Correct! You guessed the number." << endl;
            break;
        }
    }

    return 0;
}