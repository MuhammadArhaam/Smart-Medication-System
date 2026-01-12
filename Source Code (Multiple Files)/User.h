#include <iostream>
#include <string>
using namespace std;
class User
{
private:
    string id, name;
    int age;
public:
    User(string i = "", string n = "", int a = 0);
    void display() const;
};
