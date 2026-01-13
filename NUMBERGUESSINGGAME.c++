#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    int number, guess;

    srand(5);

    number = rand() % 100 + 1;

    cout << "NUMBER GUESSING GAME" << endl;
    cout << "--------------------" << endl;
    cout << "Guess a number between 1 and 100" << endl;

    do
    {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess > number)
        {
            cout << "Too High! Try again." << endl;
        }
        else if (guess < number)
        {
            cout << "Too Low! Try again." << endl;
        }
        else
        {
            cout << "Congratulations! You guessed the correct number." << endl;
        }

    } while (guess != number);

    return 0;
}