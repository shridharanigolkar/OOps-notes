#include<iostream>
using namespace std;
//============OOps Notes =================================

/*
1. What is class?
-> class is user defined data structure that act as a blueprint to create a objects that share a similar properties and behaviours

2. What is Object?
-> Object is real , usable instance of class that has specific properties and behaviours.

*/
//Example

class Hero{//here Hero is class

    int data;    //These are properties also these are called data members
    string name;

    void jump(){  // These are behavious
      cout << " Hero will jump from building" << endl;
    }
};

int main(){

    Hero h1; // h1 is object 
    //Note: Size of empty class will be always 1.

}



