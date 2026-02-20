#include <iostream>
#include <cassert>

using namespace std;

// Used in the switch to apply the effects
enum potiontype
{
	Health = 1,
	Speed,
	Strength,
	Magic
};

// what the effects get applied to and print out player stats
struct Player
{
	int health = 30;
	int speed = 10;
	int strength = 15;
	int magic = 30;

	void OutStats(string potion)// outputs stats to console
	{
		cout << "--------------------" << endl;
		cout << potion << " Potion was drank." << endl;
		cout << "health is at: " << health << endl;
		cout << "Speed is at: " << speed << endl;
		cout << "Strength is at: " << strength << endl;
		cout << "Magic is at: " << magic << endl;
		cout << "====================" << "\n\n";
	}
};

Player ApplyPotion(potiontype potion, Player &player);

int main()
{
	Player person;
	const Player personDefault;// to reset the person stats

	ApplyPotion(Health, person);
	assert(person.health == 100);
	assert(person.speed == 10);
	assert(person.strength == 15);
	assert(person.magic == 30);

	person = personDefault;

	ApplyPotion(Speed, person);
	assert(person.health == 20);
	assert(person.speed == 50);
	assert(person.strength == 5);
	assert(person.magic == 10);
	
	person = personDefault;

	ApplyPotion(Strength, person);
	assert(person.health == 60);
	assert(person.speed == 25);
	assert(person.strength == 200);
	assert(person.magic == 30);
	
	person = personDefault;

	ApplyPotion(Magic, person);
	assert(person.health == 30);
	assert(person.speed == 10);
	assert(person.strength == 10);
	assert(person.magic == 100);
}


// check what potionType is being used and apply the correspondding effects to the player and return those values
Player ApplyPotion(potiontype potion, Player &player)
{
	switch (potion)
	{
	case Health:
		player.health = 100;
		player.OutStats("Health");
		break;
	case Speed:
		player.health -= 10;
		player.speed = 50;
		player.strength -= 10;
		player.magic = 10;
		player.OutStats("Speed");
		break;
	case Strength:
		player.speed = 25;
		player.health *= 2;
		player.strength = 200;
		player.OutStats("Strength");
		break;
	case Magic:
		player.strength = 10;
		player.magic = 100;
		player.OutStats("Magic");
		break;
	}
	return player;
}