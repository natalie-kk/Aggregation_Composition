
#include <iostream>
#include "House.h"
#include "Group.h"

using namespace std;

int main()
{
    Room obj;
    cout << obj << endl;
    Room obj2("Living room", 25);
    cout << obj2 << endl;
    Room obj3("Dining room", 25);
    cout << obj3 << endl;
    Student std;
    cout << std << endl;
    Student std2("Lia",25,12);
    cout << std2 << endl;
    Student std3("Luka", 33, 10);
    cout << std3 << endl;
    myString gn = "Math";
    Group gr(gn,&std2);
    cout << gr << endl;
    myString adr = "Krainberg";
    int floor = 1;
    House hs(adr, floor, &obj2);
    cout << hs << endl;
    return 0;
}

