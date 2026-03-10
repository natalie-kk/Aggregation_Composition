
#include <iostream>
#include "House.h"
#include "Student.h"

using namespace std;

int main()
{
    Room obj;
    cout << obj << endl;
    Room obj2("Living room", 25);
    cout << obj2 << endl;
    Student std;
    cout << std << endl;
    Student std2("Lia",25,12);
    cout << std2 << endl;
    Room* rooms[3];
    return 0;
}

