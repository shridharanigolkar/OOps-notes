#include<iostream>
using namespace std;
/*
 Multi Level Inheritance
In multilevel inheritance, a derived class is created from another derived class and that derived class can be derived from a base class or any other derived class. There can be any number of levels.
 (A -> B -> C)

*/

class A{
   public:
   void speaking(){
    cout << "Speaking "<< endl;
   }
};

 class B : public A{

 };
 class  C : public B{

 };
 int main(){
    C c1;
    c1.speaking(); //this will print "Speaking"
 }