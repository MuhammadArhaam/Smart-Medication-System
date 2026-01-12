#include "SystemController.h"
SystemController::SystemController() : user("P0075", "Muhammad Arham", 20), dosesTaken(0) {}
void SystemController::runSystem()
{
    int choice;
    do
    {
        menu();
        cin >> choice;
        switch (choice)
        {
        case 1: 
            user.display();
            break;
        case 2: 
            addMedicine();
            break;
        case 3: 
            viewMedicines();
            break;
        case 4: 
            createSchedule();
            break;
        case 5: 
            notify(); 
            break;
        case 6: 
            takeDose(); 
            break;
        case 7: 
            alert(); 
            break;
        case 8: 
            report.display();
            break;
        case 0: 
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid!" << endl;
        }
        cout << endl;
    } while (choice != 0);
}
void SystemController::menu()
{
    cout << "======= MENU =======" << endl;
    cout << "1- View User Info" << endl;
    cout << "2- Add Medicine" << endl;
    cout << "3- View Medicines" << endl;
    cout << "4- Create Schedule" << endl;
    cout << "5- Trigger Notification" << endl;
    cout << "6- Take Dose" << endl;
    cout << "7- Show Alert" << endl;
    cout << "8- View Health Report" << endl;
    cout << "0- Exit" << endl;
    cout << "Enter choice = ";
}
void SystemController::addMedicine()
{
    string n; int q;
    cout << "Enter medicine name = "; cin >> n;
    cout << "Enter quantity = "; cin >> q;
    Medicine m(n, q);
    medicines.push_back(m);
    manager.addItem(m);
    cout << "Medicine added" << endl;
}
void SystemController::viewMedicines() const
{
    if (medicines.empty())
    {
        cout << "No medicines added" << endl;
    }
    else
    {
        manager.display();
    }
}
void SystemController::createSchedule()
{
    schedule = ScheduleTemplate<Dose>();
    string t;
    for (size_t i = 0; i < medicines.size(); i++)
    {
        cout << "Enter dose time for medicine " << i + 1 << " = ";
        cin >> t;
        schedule.addItem(Dose(t));
    }
    cout << "Schedule created" << endl;
}
void SystemController::notify()
{
    Notification* n = new PopupNotification("Time to take medicine!");
    n->send();
    delete n;
}
void SystemController::takeDose()
{
    dosesTaken++;
    report.update(medicines.size(), dosesTaken);
    cout << "Dose marked as taken" << endl;
}
void SystemController::alert()
{
    Alert* a = new CriticalAlert();
    a->show();
    delete a;
}
