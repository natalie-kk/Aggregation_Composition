#include "Room.h"

Room::Room():name("Hall"), square(8)
{
}

Room::Room(myString nm, int sq):name("Bedroom")
{
	name = nm;
	square = sq;
}

Room::~Room()
{
}



ostream& operator<<(ostream& os, const Room& obj)
{
	os << "Room name: " << obj.name;
	os << "Room square: " << obj.square << " m2";
	return os;
}


