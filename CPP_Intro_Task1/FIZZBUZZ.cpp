#include<iostream>
#include<cassert>

using namespace std;

string FizzBuzz(int n);

int main()
{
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
		//return to_string(input);// have to replace to_string
	}
}