#include <vector>
using namespace std;
template<typename T>
class ScheduleTemplate
{
private:
    vector<T> items;
public:
    ScheduleTemplate() {}
    void addItem(const T& item)
    { 
        items.push_back(item);
    }
    T& getItem(int index)
    { 
        return items[index];
    }
    int size() const
    { 
        return items.size();
    }
    void display() const
    {
        for (const auto& item : items)
        {
            item.display();
        }
    }
};
