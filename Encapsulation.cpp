#include<iostream>
using namespace std;

//Encapsulation is a function where wrapping up all the data members and functions into one single unit and making them under private

/*
Advantages:
1. It increases the security
3. It helps in code reusability
4. It helps in unit testing
*/

//Example

class Hero{
 
    int data;
    string name;
    public:
    int getdata(){return data;}
    void setdata(int val){this->data = val;}
    string getname(){return name;}
    void setname(string val){this->name = val;}
   
};
int main(){
    Hero h1;
    h1.setdata(2);
    h1.setname("shridhar");
    cout << " data : "<< h1.getdata() << " Name : "<< h1.getname() << endl;
    //h1.data = 4;//this is not allowed
    
}