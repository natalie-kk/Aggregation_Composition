#include "Group.h"

Group::Group():name("Unknown"),students(nullptr),size(1)
{
}

Group::Group(myString nm, Student* st)
{
	name = nm;
	students = st;
}

Group::~Group()
{
	cout << "Group destructor" << endl;
	delete[] students;
}

//Student Group::RemoveStudent(int index)
//{
//	return Student*;
//}
//
//Student* Group::AddStudent(int index)
//{
//	return nullptr;
//}

Student& Group::operator[](int index)
{
	return students[index];
}

ostream& operator<<(ostream& os, const Group& obj)
{
	os << "Group name: " << obj.name << endl;
	os <<"Student: " << *obj.students;
	return os;
}
