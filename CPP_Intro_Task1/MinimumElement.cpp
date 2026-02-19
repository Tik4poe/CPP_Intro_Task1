#include <iostream>
#include <cassert>

using namespace std;

int array01[20] = { 67,13,3,89,43,2,19,71,5,61,97,7,37,31,17,11,83,53,23,29 };

int SmallestInt(int array[], int size);

int main()
{
	cout << "=--------- Minimum Element ---------=" << "\n\n";

	assert(SmallestInt(array01, 20) == 2);
	cout << "\nthe smallest value is: " << SmallestInt(array01, 20) << "|" << endl;

	cout << "\n=================================" << endl;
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