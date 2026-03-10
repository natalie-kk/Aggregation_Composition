#pragma once
#include "myString.h"
#include "Room.h"
class House
{
	myString adress;
	int floors;
	static const int MAX_ROOMS = 40;
	Room rooms[MAX_ROOMS];
	int roomcount;
public:
	House();
	House(myString adr, int fl, Room* rm,int rmcount=20);

	~House();

	int SetRoomCount(int rmct);
	const int GetRoomCount()const;
	void ShowAll();
	void ShowRoom(int index);
	Room* RemoveRoom(int index);
	Room* AddRoom(int index);

	Room& operator[](int index);
};

