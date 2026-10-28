#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	int number1, number2, userAnswer, actualAnswer; // Declare variable
	char choice; //Declare variable

	do
	{
		//Start repitition
		//Create a random question
		srand(time(0)); // Initialize a random number generator
		//Assign random number within range 0 to 10 to the variables
		number1 = rand() % 10 + 1;
		number2 = rand() % 10 + 1;

		//Declare variable to count number of attemps.
		int count = 0;

		do
		{
			//Display question and read the answer from user
			cout << "\nWhat is the answer of " << number1 << " X " << number2 << "? : ";
			cin >> userAnswer;

			//Compare answer
			actualAnswer = number1 * number2;

			if (userAnswer == actualAnswer)
				cout << "Congratulation" << endl;
			else
			{
				cout << "That's not the answer.";
				count++;
			}
		} while (count < 2 && userAnswer != actualAnswer);

		if (userAnswer!= actualAnswer)
			cout << "The correct answer is " << actualAnswer << endl;

		//Ask user to continue answering question
		cout << "Do you want to continue? (Y|N) : ";
		cin >> choice;
	} while (choice == 'Y'); //End repitition

	return 0;
}
