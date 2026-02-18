#include <iostream>

using namespace std;

//Globals
int array00[10] = { 3, 1, 4, 1, 5, 9, 2, 6, 5, 3 };


//Declarations
void PrintArray(int array[], int size);

int main()
{

}

//Definitions

void PrintArray(int array[], int size)
{
	for (int i = 0; i < size; i++)
	{
		if (i == size)
		{
			cout << array[i] << endl;
		}
		else
		{
			cout << array[i] << ",";
		}
	}
}