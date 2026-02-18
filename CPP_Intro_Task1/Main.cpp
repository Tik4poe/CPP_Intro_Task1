#include <iostream>

using namespace std;

//Globals
int array00[10] = { 3, 1, 4, 1, 5, 9, 2, 6, 5, 3 };

//Declarations
void PrintArray(int array[], int size);
void FizzBuzz(int n);

int main()
{
	cout << "=--------- Print Array ---------=" << "\n\n";
	PrintArray(array00, 10); cout << endl;
	cout << "=================================" << endl;

	cout << "=--------- FIZZBUZZ ---------=" << "\n\n";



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
void FizzBuzz(int input)
{

	if (input % 3 == 0 && input % 5 == 0)
	{
		cout << "FIZZBUZZ" << endl;
	}
	else if (input % 3 == 0)
	{
		cout << "FIZZ" << endl;
	}
	else if (input % 5 == 0)
	{
		cout << "BUZZ" << endl;
	}
	else
	{
		cout << "your input was: " << input << endl;
	}
}