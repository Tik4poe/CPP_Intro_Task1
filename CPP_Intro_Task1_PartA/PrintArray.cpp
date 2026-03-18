#include <iostream>

using namespace std;

int array00[10] = { 3, 1, 4, 1, 5, 9, 2, 6, 5, 3 };

void PrintArray(int array[], int size);

int main()
{
	cout << "=--------- Print Array ---------=" << "\n\n";
	PrintArray(array00, 10); cout << endl;
	cout << "\n============= END ====================" << endl;
}

void PrintArray(int array[], int size)
{
	for (int i = 0; i < size; i++)// loop thru array and print the element out
	{
		if (i == size - 1)// if i is the last element dont put comma
		{
			cout << array[i] << endl;
		}
		else// else put comma
		{
			cout << array[i] << ",";
		}
	}
}