#include "HealthReport.h"
HealthReport::HealthReport() : total(0), taken(0) {}
void HealthReport::update(int t, int tk)
{
    total = t;
    taken = tk;
}
void HealthReport::display() const
{
    cout << "Total Doses = " << total << endl;
    cout << "Taken Doses = " << taken << endl;
    if (total > 0)
    {
        cout << "Compliance = " << (double)taken / total * 100 << "%" << endl;
    }
}
