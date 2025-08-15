#include<iostream>
using namespace std;
/*
Abstraction (Implementation Hiding)
Abstraction means displaying only essential information about the data and ignoring the internal details or implementation.
Advantages:
1. Avoids code duplication and increases reusability.
2. Can change the internal implementation of the class independently without affecting the user.
3. Helps to increase the security and reduces complexity and redundancy of an application or program as only important details are provided to the user.
*/
#include<iostream>
using namespace std;

class Vehicle
{
  private:
          void piston()
          
        {
            cout<<"4 piston\n";
        }

        void manWhoMade()
        {
            cout<<"Markus Librette\n";
        }
    public:
        void company()
        {
            cout<<"GFG\n";
        }
        void model()
        {
            cout<<"SIMPLE\n";
        }
        void color()
        {
            cout<<"Red/GREEN/Silver\n";
        }
        void cost()
        {
            cout<<"Rs. 60000 to 900000\n";
        }
        void oil()
        {
            cout<<"PETROL\n";
        }
};
int main()
{
    
    Vehicle obj;
    obj.company();
    obj.model();
    obj.color();
    obj.cost();
    obj.oil();
    //If we try to access those member functions of the class which are inside private access specifier using object we will get error .
}