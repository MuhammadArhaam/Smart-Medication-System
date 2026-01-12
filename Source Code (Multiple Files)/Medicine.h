#include <iostream>
#include <string>
using namespace std;
class Medicine
{
private:
    string name;
    int quantity;
public:
    Medicine(string n = "", int q = 0);
    Medicine operator+(int q) const;
    Medicine& operator++();
    void display() const;
};
