#include <iostream>

using namespace std;

// need to comment this

//Globals
int array00[10] = { 3, 1, 4, 1, 5, 9, 2, 6, 5, 3 };

//Declarations
void PrintArray(int array[], int size);

int main()
{
	cout << "=--------- Print Array ---------=" << "\n\n";
	PrintArray(array00, 10); cout << endl;
	cout << "\n=================================" << endl;

	cout << "\n\n=============== END ===============" << endl;
}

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