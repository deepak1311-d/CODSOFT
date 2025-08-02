#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void welcomeMessage();
int generateRandomNumber(int min, int max);
void startGuessingGame(int number);
void displayResult(int attempts);
void thankYouMessage();

int main()
{
    srand(static_cast<unsigned int>(time(0)));
    welcomeMessage();
    int numberToGuess = generateRandomNumber(1, 100);
    startGuessingGame(numberToGuess);
    thankYouMessage();
    return 0;
}

void welcomeMessage()
{
    cout << "==========================================================" << endl;
    cout << "         WELCOME TO THE GUESS THE NUMBER GAME!            " << endl;
    cout << "==========================================================" << endl;
    cout << "Instructions:" << endl;
    cout << "- A random number between 1 and 100 has been generated." << endl;
    cout << "- Your job is to guess the number!" << endl;
    cout << "- I will tell you if your guess is too high or too low." << endl;
    cout << "Good luck!" << endl;
    cout << endl;
}

int generateRandomNumber(int min, int max)
{
    return min + rand() % (max - min + 1);
}

void startGuessingGame(int number)
{
    int guess = 0;
    int attempts = 0;
    while (guess != number)
    {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;
        if (guess < number)
        {
            cout << "Too low! Try again." << endl;
        }
        else if (guess > number)
        {
            cout << "Too high! Try again." << endl;
        }
        else
        {
            cout << "Congratulations! You guessed the number!" << endl;
            displayResult(attempts);
        }
        cout << "----------------------------------------" << endl;
    }
}

void displayResult(int attempts)
{
    cout << "You guessed it in " << attempts << " attempts!" << endl;
}

void thankYouMessage()
{
    cout << endl;
    cout << "Thank you for playing!" << endl;
    cout << "Have a great day!" << endl;
}
