// Write a program to add data objects of two different classes using friend
// Function
#include<iostream>
using namespace std;
class b;
class a{
    int x;
    public:
    void set(int a){
        x=a;
    }
    friend void add(a,b);
};
class b{
    int y;
    public:
    void set(int b)
    {
        y=b;
    }
    friend void add(a,b);
};
void add(a obj1,b obj2){
cout<<"sum = "<<obj1.x + obj2.y<<endl;
}
int main()
{
a obj1;
b obj2;
int a,b;
cout<<"enter first number: ";
cin>>a;
cout<<"enter second number: ";
cin>>b;
obj1.set(a);
obj2.set(b);
add(obj1,obj2);
return 0;
}