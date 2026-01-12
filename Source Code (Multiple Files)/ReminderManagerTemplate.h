#include <vector>
using namespace std;
template<typename T>
class ReminderManagerTemplate
{
private:
    vector<T> items;
public:
    void addItem(const T& item)
    { 
        items.push_back(item);
    }
    void display() const
    {
        for (const auto& item : items)
        {
            item.display();
        }
    }
    int size() const
    { 
        return items.size();
    }
};
