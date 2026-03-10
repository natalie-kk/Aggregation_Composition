#pragma once
#include "myString.h"
#include <iostream>

using namespace std;

class Room
{
	myString name;
	int square;
public:
	Room();
	Room(myString nm, int sq);
	~Room();

	friend ostream& operator<<(ostream& os, const Room& obj);
	//Room& operator[](int index);
};

