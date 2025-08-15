#include<iostream>
using namespace std;
/*
 Hierarchical Inheritance
 In hierarchical inheritance, more than one subclass is inherited from a single base class. i.e. more than one derived class is created from a single base class. 
*/

class A{
   public:
   void speaking(){
    cout << "A is Speaking "<< endl;
   }
};

 class B : public A{
   
 };
 class  C : public A{

 };
 int main(){
    B b1;
    b1.speaking(); //this will print "A is Speaking"
    C c1;
    c1.speaking(); //this will pr
 }