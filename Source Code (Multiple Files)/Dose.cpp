#include "Dose.h"
Dose::Dose(string t) : time(t), taken(false) {}
void Dose::markTaken()
{ 
    taken = true;
}
void Dose::display() const
{
    cout << time << " -> " << (taken ? "Taken" : "Missed") << endl;
}
