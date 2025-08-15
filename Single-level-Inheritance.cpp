#include<iostream>
using namespace std;
/*
 Single Level Inheritance
 In single inheritance, a class is allowed to inherit from only one class. i.e. one base class is inherited by one derived class only.

 (A -> B)

*/

class A{
   public:
   void speaking(){
    cout << "Speaking "<< endl;
   }
};

 class B : public A{

 };
 int main(){
    B b1;
    b1.speaking(); //this will print "Speaking"
 }