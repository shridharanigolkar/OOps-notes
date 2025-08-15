#include<iostream>
using namespace std;
/*
 Hybrid  Inheritance
 In hybrid  inheritance, more than one types of inheritance is combined. 
 (A -> B) (A -> C) (D -> C)
*/

class A{
   public:
   void speaking(){
    cout << "A is Speaking "<< endl;
   }
};

 class B : public A{
   
 };
 class D{
    public:
     void speakingOfD(){
    cout << "D is Speaking "<< endl;
   }
 };
 class  C : public A,public D{

 };
 int main(){
    C c1;
    c1.speaking(); //this will print "A is Speaking"
    c1.speakingOfD();//this will print "D ia Speaking"
   
 }