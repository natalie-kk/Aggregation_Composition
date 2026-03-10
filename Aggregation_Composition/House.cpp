#include "House.h"

House::House() :adress("Unknown"), floors(5), roomcount(20)
{
}

House::House(myString adr, int fl, Room* rm, int rmcount)
{
	adress = adr;
	floors = fl;
	roomcount = rmcount;
	for (int i = 0; i < roomcount; i++)
		rooms[i] = rm[i];

}

House::~House()
{
}

int House::SetRoomCount(int rmct)
{
	roomcount = rmct;
	return roomcount;
}

const int House::GetRoomCount() const
{
	return roomcount;
}

void House::ShowRoom(int index)
{
	if (index < 0 || index >= MAX_ROOMS)
		return;
	cout << rooms[index];
}


Room& House::operator[](int index) 
{
	return rooms[index];
}
