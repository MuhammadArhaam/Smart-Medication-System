#include "User.h"
User::User(string i, string n, int a) : id(i), name(n), age(a) {}
void User::display() const
{
    cout << "ID = " << id << endl;
    cout << "Name = " << name << endl;
    cout << "Age = " << age << endl;
}
