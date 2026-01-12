#include <iostream>
using namespace std;
class HealthReport
{
private:
    int total, taken;
public:
    HealthReport();
    void update(int t, int tk);
    void display() const;
};
