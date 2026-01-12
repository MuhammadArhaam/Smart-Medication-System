#include "Medicine.h"
Medicine::Medicine(string n, int q) : name(n), quantity(q) {}
Medicine Medicine::operator+(int q) const
{ 
    return Medicine(name, quantity + q);
}
Medicine& Medicine::operator++()
{ 
    quantity++;
    return *this;
}
void Medicine::display() const
{
    cout << name << " (Quantity = " << quantity << ")" << endl;
}
