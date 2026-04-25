// to swap two values;
//  Write a program to swap private values of two classes using a friend function.
#include <iostream>
using namespace std;
class B; // Forward declaration
class A {
private:
int x;
public:
A(int a) {
x = a;
}
// Friend function declaration
friend void swapValues(A &, B &);
void display() {
cout << "Value of x in class A: " << x << endl;
}
};
class B {
private:
int y;
public:
B(int b) {
y = b;
}
// Friend function declaration
friend void swapValues(A &, B &);
void display() {
cout << "Value of y in class B: " << y << endl;
}
};
// Friend function definition
void swapValues(A &objA, B &objB) {
int temp;
temp = objA.x;
objA.x = objB.y;
objB.y = temp;
}
int main() {
A obj1(10);
B obj2(20);
cout << "Before Swapping:\n";
obj1.display();
obj2.display();
swapValues(obj1, obj2);
cout << "\nAfter Swapping:\n";
obj1.display();
obj2.display();
return 0;
}