/*
The word polymorphism means having many forms. A real-life example of polymorphism is a person who at the same 
time can have different characteristics. A man at the same time is a father, a husband, and an employee.
So, the same person exhibits different behaviour in different situations. This is called polymorphism.

 Types: 
 1. Complie Time Polymorphism (this is also called as early binding or static polymorphism )
    -> Function Overloading
        Function overloading is a feature of object-oriented programming where two or more functions can have the same name but behave differently for different parameters. Such functions are said to be overloaded; hence, this is known as Function Overloading.
        Functions can be overloaded either by changing the number of arguments or changing the type of arguments
    Note: In function overloading you cannot write same function name with just change of return type it will still give error you have to change the arguments
    
    
    -> Operator Overloading
       In operator overloading we can make any operator to perfoem as we wanr (ex we can perform + operator to do substraction)


 2. Run Time Polymorphism (thsi is also called as late binding &  Dynamic polymorphism )
   ->Method Overriding
    In this the derived class overides (chanegs) the functions of base class in its class 
    Rules: Function name should be same
           Function arguments should be same
           It deepends on Inheritance

*/
//Example for function  Overloading
/*
#include<iostream>
using namespace std;
class Integer{
  
    public:
    void add(int a,int b){cout << "void data type add function :"  << a+b << endl;}
    int add(int a,int b,int c){
        return a+b+c;
    }

};
int main(){
    Integer obj;
    obj.add(1,2); // output: 3
    cout << obj.add(1,2,3);//output : 6
}
*/

//Example for Operator overloading
/*
#include<iostream>
using namespace std;
class Integer{
  
    public:
    int data;
    void operator+ (Integer &obj){
       int value1= obj.data;
       int value2 = this->data;
       cout << "Substraction using opeartor overriding  "<<  value2 - value1 << endl;
    }
    void operator() (){
        cout << "I am bracket operator" << endl;
    }

};
int main(){
    Integer obj1;
    obj1.data = 7;
    Integer obj2;
    obj2.data = 3;
    obj1 + obj2; // this will print 4
    obj1(); //this will print "I am bracket operator"

    
}
 */

 //Example of method Overiding
#include<iostream>
using namespace std;
class Animal{
  public:
  virtual void speak(){
    cout << "Animal is Spaeking\n ";
  }

};
class Dog : public Animal{
 public:
 void speak()override{
    cout << "Dog is speaking\n";
 }
};
int main(){
    Dog d1;
    d1.speak(); //this will print "Dog is speaking"
    Animal a1;
    a1.speak();//this will print "Animal is Spaeking"
    
}
