#pragma once
#include "myString.h"
class Student
{
	myString name;
	int age;
	int mark;
public:
	Student();
	Student(myString nm, int age, int mark);

	~Student();

	friend ostream& operator<<(ostream& os, const Student& obj);
};

