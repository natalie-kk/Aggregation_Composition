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
	Group(myString nm, Student* st, int size=10);
	~Group();

	Student*& RemoveStudent(int index);
	Student*& AddStudent(int index);

	Student& operator[](int index);

	friend ostream& operator<<(ostream& os, const Student& obj);
};

