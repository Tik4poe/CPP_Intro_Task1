#include <iostream>

using namespace std;

//enums
enum potiontype
{
	Health = 1,
	Speed,
	Strength,
	Magic
};

//structs
struct Player
{
	int health = 30;
	int speed = 10;
	int strength = 15;
	int magic = 30;

	void OutStats()
	{
		cout << "--------------------" << endl;
		cout << "health is at: " << health << endl;
		cout << "Speed is at: " << speed << endl;
		cout << "Strength is at: " << strength << endl;
		cout << "Magic is at: " << magic << endl;
		cout << "====================" << "\n\n";
	}
};

int main()
{
    
}

Player ApplyPotion(potiontype potion, Player player)
{
	switch (potion)
	{
	case Health:
		player.health = 100;
		player.OutStats();
		break;
	case Speed:
		player.speed = 50;
		player.health -= 10;
		player.strength -= 10;
		player.magic = 10;
		player.OutStats();
		break;
	case Strength:
		player.speed = 25;
		player.health *= 2;
		player.strength = 200;
		player.OutStats();
		break;
	case Magic:
		player.strength = 10;
		player.magic = 10;
		player.OutStats();
		break;
	}
	return player;
}