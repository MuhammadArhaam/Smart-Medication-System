#include "Notification.h"
Notification::Notification(string msg) : message(msg) {}
PopupNotification::PopupNotification(string msg) : Notification(msg) {}
void PopupNotification::send() const 
{
    cout << "[POPUP] " << message << endl;
}
