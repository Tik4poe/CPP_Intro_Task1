#include <iostream>
#include <cassert>

using namespace std;

int HitAccuracy(int fired, int hits);

pair<int, int> statsTable[] = {// to check the results
	{4,3},
	{2,1},
	{13,13},
	{173,21},
	{0,0}
};

int main()
{
	cout << "=--------- Statistics ---------=" << "\n\n";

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
	double percentage;

	assert(hits < fired && hits >= 0 || fired >= 0);
	if (fired == 0 || hits == 0)// handle cases of zero
	{
		return  percentage = 0;
	}
	else// other wise do the math
	{
		percentage = 100 * hits / fired;
	}
	return percentage;
}