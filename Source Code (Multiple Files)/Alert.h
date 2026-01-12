#pragma once
#include <iostream>
using namespace std;
class Alert
{
public:
    virtual void show() const = 0;
    virtual ~Alert() {}
};
class CriticalAlert : public Alert
{
public:
    void show() const override;
};
