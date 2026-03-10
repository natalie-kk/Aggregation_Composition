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

	Student& operator=(const Student& obj);

	friend ostream& operator<<(ostream& os, const Student& obj);

};

