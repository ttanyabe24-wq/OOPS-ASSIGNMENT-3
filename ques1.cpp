#include <iostream>
using namespace std;

class neww{
    int x;
public:
    void set(int a) {
        x = a;      
    }

    void show() {
        cout << x << endl;
    }
};
int main() {
    neww obj;           
    neww *ptr;          
    ptr = &obj;  
           
    obj.set(10);        // dot operator
    obj.show();

    ptr->set(20);       // arrow operator
    ptr->show();

    return 0;
}
