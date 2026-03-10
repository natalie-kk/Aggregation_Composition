#pragma once
#include "myString.h"
#include "Room.h"
class House
{
	myString adress;
	int floors;
	Room rooms;
public:
	House();
	House(myString adr, int fl, Room* rm);

	~House();

	void ShowAll();
	void ShowRoom();
	friend ostream& operator<<(ostream& os, const House& obj);
	//Room& operator[](int index);
};

