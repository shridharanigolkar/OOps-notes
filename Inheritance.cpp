#include<iostream>
using namespace std;

/*
   Inheritance :
   The capability of class to derive data members and  functions from another class is called Inheritance
   Syantax:( class child_class_name : Access_modifier Parent class name)

   Table
    Parent class       sub/child class
1.  Public             Public    -> Public
2.  Public             Protectes -> Protected
3.  Public             Private   -> Private
4.  Protected          Public    -> Protected
5.  Protected          Protected -> Protected
6.  Protected          Private   -> Private
7.  Private            Public    -> Not Accessible
8.  Private            Protected -> Not Accessible
9.  Private            Private   -> Not Accessible


Types:
1. Single level
3. Multi level
4. 
*/

//Example Single level


class Human{
 

    protected:
    int data;
    string name;
    public:
    int getdata(){return data;}
    void setdata(int val){this->data = val;}
    string getname(){return name;}
    void setname(string val){this->name = val;}
   
};
class Male : public Human{
    
     public:
    int height;
    int weight;
     public:
    int getheight(){return height;}
    void setheight(int val){this->height = val;}
    int getweight(){return weight;}
    void setweight(int val){this->weight = val;}

};

int main(){
    Male h1;
    h1.setdata(2);
    h1.setname("shridhar");
    h1.setheight(12);
    h1.setweight(45);
    cout << " data : "<< h1.getdata() << " Name : "<< h1.getname() << " height :" << h1.getheight() << " weight : "<< h1.getweight() << endl;
   
    
}