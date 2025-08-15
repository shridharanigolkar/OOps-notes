#include<iostream>
using namespace std;
/*
 Multiple Inheritance
 Multiple Inheritance is a feature of C++ where a class can inherit from more than one class. i.e one subclass is inherited from more than one base class.
 (A -> C) (B -> C)
  

*/

class A{
   public:
   void speakingOfA(){
    cout << " A is Speaking "<< endl;
   }
};

 class B{
   public:
   void speakingOfB(){
    cout << " B is Speaking "<< endl;
   }
 };
 class  C : public A , public B{

 };
 int main(){
   
    C c1;
    c1.speakingOfA(); //this will print "A is Speaking"
    c1.speakingOfB(); //this will print "B is Speaking"
 }