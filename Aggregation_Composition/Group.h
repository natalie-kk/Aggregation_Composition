#pragma once
#include "myString.h"
#include "Student.h"
class Group
{
	myString name;
	Student* students;
	int size;
public:
	Group();
	Group(myString nm, Student* st);
	~Group();


	Student& operator[](int index);

	friend ostream& operator<<(ostream& os, const Group& obj);
};

