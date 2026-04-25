//  Write a program to pass an object as argument and return the object from a function (Pass
// by Reference).
#include<iostream>
using namespace std;
class sample
{
public:
int x;
};

sample add(sample &obj){
obj.x = obj.x + 10;
return obj;
}

int main(){
sample s1,s2;
cout<<"enter value: ";
cin>>s1.x;
s2 = add(s1);
cout<<"after function call = "<<s1.x<<endl;
return 0;
}
