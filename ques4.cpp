// Write a program to demonstrate the working of friend class.
#include <iostream>
using namespace std;
class a
{
    int x;

public:
    void set(int a)
    {
        x = a;
    }
    friend class b;
};
class b
{
public:
    void show(a obj)
    {
        cout << "Value = " << obj.x << endl;
    }
};
int main()
{
    a obj1;
    b obj2;
    int x;
    cout << "enter value: ";
    cin >> x;
    obj1.set(x);
    obj2.show(obj1);
    return 0;
}