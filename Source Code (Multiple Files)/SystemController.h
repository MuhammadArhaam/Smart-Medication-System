#include "User.h"
#include "Medicine.h"
#include "Dose.h"
#include "ScheduleTemplate.h"
#include "ReminderManagerTemplate.h"
#include "Notification.h"
#include "Alert.h"
#include "HealthReport.h"
#include <vector>
using namespace std;
class SystemController
{
private:
    User user;
    vector<Medicine> medicines;
    ScheduleTemplate<Dose> schedule;
    ReminderManagerTemplate<Medicine> manager;
    HealthReport report;
    int dosesTaken;
    void menu();
    void addMedicine();
    void viewMedicines() const;
    void createSchedule();
    void notify();
    void takeDose();
    void alert();
public:
    SystemController();
    void runSystem();
};
