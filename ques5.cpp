// Write a program using Array of Objects to display area of multiple rectangles.
#include<iostream>
using namespace std;
class Rectangle
{
int l,b;
public:
void set(int x,int y){ l = x; b = y; }
void area(){ cout<<"Area = "<<l*b<<endl; }
};
int main()
{
int n;
cout<<"Enter number of rectangles: ";
cin>>n;
Rectangle r[100];
for(int i=0;i<n;i++)
{
int l,b;
cout<<"Enter length and breadth: ";
cin>>l>>b;
r[i].set(l,b);
}
for(int i=0;i<n;i++)
{
r[i].area();
}
return 0;
}