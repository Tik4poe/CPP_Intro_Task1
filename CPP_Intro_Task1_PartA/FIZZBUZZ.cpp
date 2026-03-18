#include<iostream>
#include<string>
#include<cassert>

using namespace std;

string FizzBuzz(int n);

int main()
{
	cout << "=--------- FIZZBUZZ ---------=" << "\n\n";

	//testing
	assert(FizzBuzz(7) == "7");
	assert(FizzBuzz(3) == "FIZZ");
	assert(FizzBuzz(5) == "BUZZ");
	assert(FizzBuzz(15) == "FIZZBUZZ");

	// give FizzBuzz ints 1-20 and print out the results
	for (int i = 1; i <= 20; i++)
	{
		cout << "the output is: " << FizzBuzz(i) << endl;
	}

	cout << "\n=================================" << endl;
}

// 2) FIZZBUZZ
string FizzBuzz(int input)
{
	// is input a multiple of 3 and 5
	if (input % 3 == 0 && input % 5 == 0)
	{
		return "FIZZBUZZ";
	}
	// is input a multiple of
	else if (input % 3 == 0)
	{
		return "FIZZ";
	}
	// is input a multiple of
	else if (input % 5 == 0)
	{
		return "BUZZ";
	}
	// is input a not multiple of any of them
	else
	{
		return to_string(input);
	}
}