#include<iostream>
using namespace std;
/*
Inheritance Ambuigity
This condition happens when a class is inheritaed by multiple classes and these classes have same function .
So here Object C will get confused which function to call so to avoid this we use scope resolution operator.
 (A -> C) (B -> C) 
*/

class A{
   public:
   void speaking(){
    cout << "A is Speaking "<< endl;
   }
};

 class B {
   public:
   void speaking(){
    cout << "B is Speaking "<< endl;
   }
 };

 class  C : public A,public B{

 };
 int main(){
    C c1;
    c1.A ::speaking(); //this will print "A is Speaking"
    c1.B :: speaking();//this will print " B is Speaking"
   
 }