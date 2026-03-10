#include "Student.h"

Student::Student() :name("Unknown"),age(0),mark(0)
{
}

Student::Student(myString nm, int age, int mark)
{
	name = nm;
	this->age = age;
	this->mark = mark;
}

Student::~Student()
{
}

Student& Student::operator=(const Student& obj)
{
	name = obj.name;
	age = obj.age;
	mark = obj.mark;
	return *this;
}

ostream& operator<<(ostream& os, const Student& obj)
{
	os << "Student's name: " << obj.name << "Age: " << obj.age << endl << "Mark: " << obj.mark;
	return os;
}