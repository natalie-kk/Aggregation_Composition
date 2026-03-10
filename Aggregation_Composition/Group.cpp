#include "Group.h"

Group::Group():name("Unknown"),students(nullptr),size(1)
{
}

Group::Group(myString nm, Student* st, int sz)
{
	name = nm;
	size = sz;
	students = new Student[size];
	for (int i = 0; i < size; i++) {
		students[i] = st[i];
	}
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
