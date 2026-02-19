#include <iostream>
#include <string>
#include <cassert>

using namespace std;

//Globals
int array00[10] = { 3, 1, 4, 1, 5, 9, 2, 6, 5, 3 };
int array01[20] = { 67,13,3,89,43,2,19,71,5,61,97,7,37,31,17,11,83,53,23,29 };

//Declarations
void PrintArray(int array[], int size);
string FizzBuzz(int n);
int SmallestInt(int array[], int size);
int HitAccuracy(int fired, int hits);

int main()
{
	/*cout << "=--------- Print Array ---------=" << "\n\n";
	PrintArray(array00, 10); cout << endl;
	cout << "\n=================================" << endl;

	cout << "=--------- FIZZBUZZ ---------=" << "\n\n";

	assert(FizzBuzz(7) == "7");
	assert(FizzBuzz(3) == "FIZZ");
	assert(FizzBuzz(5) == "BUZZ");
	assert(FizzBuzz(15) == "FIZZBUZZ");

	for (int i = 0; i <= 20; i++)
	{
		cout << "the output is: " << FizzBuzz(i) << endl;
	}

	cout << "\n=================================" << endl;

	cout << "=--------- Minimum Element ---------=" << "\n\n";
	
	assert(SmallestInt(array01, 20) == 2);
	cout << "\nthe smallest value is: " << SmallestInt(array01, 20) << "|" << endl;
	
	cout << "\n=================================" << endl;*/

	cout << "=--------- Statistics ---------=" << "\n\n";
	cout << "your hit Accuracy is: " << HitAccuracy(10,5) << "%" << endl;
	cout << "\n=================================" << endl;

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

// 3) Minimum Element
int SmallestInt(int array[], int size)
{
	int minValue = array[0];

	for (int i = 1; i < size; i++)
	{
		if (array[i] < minValue)
		{
			minValue = array[i];
		}
	}
	return minValue;
}

// 4) Statistics
int HitAccuracy(int fired, int hits)
{
	double percentage = 100 * hits / fired;
	assert(hits < fired && hits > 0 && fired > 0, "numbers need to be above 0");
	return percentage;
}