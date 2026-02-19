#include <iostream>
#include <cassert>

using namespace std;

int HitAccuracy(int fired, int hits);

pair<int, int> statsTable[] = {// for Statistics
	{4,3},
	{2,1},
	{13,13},
	{173,21},
	{0,0}
};

int main()
{
	cout << "=--------- Statistics ---------=" << "\n\n";

	//assert(HitAccuracy(4, 3) == 45);
	//assert(HitAccuracy(2, 1) == 50);
	//assert(HitAccuracy(13, 13) == 100);
	//assert(HitAccuracy(173, 21) == 10);
	//assert(HitAccuracy(0, 0) == 0);
	for (const auto p : statsTable)
	{
		cout << "your accuracy is: " << HitAccuracy(p.first, p.second) << endl;
	}

	cout << "\n=================================" << endl;
}

// 4) Statistics
int HitAccuracy(int fired, int hits)
{
	double percentage = 100 * hits / fired;
	//assert(hits < fired && hits > 0 && fired > 0, "numbers need to be above 0");
	return percentage;
}