#include <iostream>
#include <cassert>

using namespace std;

int HitAccuracy(int fired, int hits);

pair<int, int> statsTable[] = {// provided arguments and results for testing
	{4,3},
	{2,1},
	{13,13},
	{173,21},
	{0,0}
};

int main()
{
	cout << "=--------- Statistics ---------=" << "\n\n";

	// putting the provided arguments and results in asserts for testing
	assert(HitAccuracy(4, 3) == 75);
	assert(HitAccuracy(2, 1) == 50);
	assert(HitAccuracy(13, 13) == 100);
	assert(HitAccuracy(173, 21) == 12);
	assert(HitAccuracy(0, 0) == 0);
	for (const auto p : statsTable)// loop through statsTable and put them into HitAccuracy()
	{
		cout << "your accuracy is: " << HitAccuracy(p.first, p.second) << endl;
	}

	cout << "\n=============== END ==================" << endl;
}

int HitAccuracy(int fired, int hits)
{
	double percentage;// double to hold result

	assert(hits < fired && hits >= 0 || fired >= 0);
	if (fired == 0 || hits == 0)// handle cases of zero
	{
		return  percentage = 0;
	}
	else// other wise do the math
	{
		percentage = 100 * hits / fired;//calculates percentage
	}
	return percentage;// returns results
}