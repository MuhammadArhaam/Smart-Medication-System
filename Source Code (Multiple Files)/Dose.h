#include <iostream>
#include <string>
using namespace std;
class Dose 
{
private:
    string time;
    bool taken;
public:
    Dose(string t = "");
    void markTaken();
    void display() const;
};
