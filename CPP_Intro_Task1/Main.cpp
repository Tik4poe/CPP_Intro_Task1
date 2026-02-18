#include <iostream>

using namespace std;

//Globals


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