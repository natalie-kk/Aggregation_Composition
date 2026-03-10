#include "House.h"

House::House() :adress("Unknown"), floors(5)
{
}

House::House(myString adr, int fl, Room* rm)
{
	adress = adr;
	floors = fl;

}

House::~House()
{
}


void House::ShowRoom()
{
	cout << rooms;
}


//Room& House::operator[](int index) 
//{
//	return rooms[index];
//}

ostream& operator<<(ostream& os, const House& obj)
{
	os << "Adress: " << obj.adress << endl << "Floors: " << obj.floors << endl;
	os << obj.rooms;
	return os;
}
