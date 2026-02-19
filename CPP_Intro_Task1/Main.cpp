#include <iostream>
#include <string>
#include <cassert>

using namespace std;

//Globals
int array00[10] = { 3, 1, 4, 1, 5, 9, 2, 6, 5, 3 };
int userInt = 0;

//Declarations
void PrintArray(int array[], int size);
string FizzBuzz(int n);

int main()
{
	cout << "=--------- Print Array ---------=" << "\n\n";
	PrintArray(array00, 10); cout << endl;
	cout << "=================================" << endl;

	cout << "=--------- FIZZBUZZ ---------=" << "\n\n";

	int fbCtr = 0;

	while (fbCtr <= 4)
	{
		cout << "please enter a whole number: ";
		cin >> userInt;
		assert(FizzBuzz(7) == "7");
		assert(FizzBuzz(3) == "FIZZ");
		assert(FizzBuzz(5) == "BUZZ");
		assert(FizzBuzz(15) == "FIZZBUZZ");
		cout << "the output is: " << FizzBuzz(userInt) << endl;
		fbCtr++;
	}

	cout << "=================================" << endl;
	
	cout << "\n\n=============== END ===============" << endl;
}

//Definitions

//1) print array
void PrintArray(int array[], int size)
{
	for (int i = 0; i < size; i++)
	{
		if (i == size - 1)
		{
			cout << array[i] << endl;
		}
		else
		{
			cout << array[i] << ",";
		}
	}
}

// 2) FIZZBUZZ
string FizzBuzz(int input)
{
	
	if (input % 3 == 0 && input % 5 == 0)
	{
		return "FIZZBUZZ";
	}
	else if (input % 3 == 0)
	{
		return "FIZZ";
	}
	else if (input % 5 == 0)
	{
		return "BUZZ";
	}
	else
	{
		return to_string(input);
	}
}