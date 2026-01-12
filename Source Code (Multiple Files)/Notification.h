#include <iostream>
#include <string>
using namespace std;
class Notification
{
protected:
    string message;
public:
    Notification(string msg = "");
    virtual void send() const = 0;
    virtual ~Notification() {}
};
class PopupNotification : public Notification
{
public:
    PopupNotification(string msg);
    void send() const override;
};
