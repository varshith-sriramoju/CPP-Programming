 //class is user data type & declare above main()
 /*in c++ accessing files private=not accessed outside of class
public=can be accessed anywhere or anyone outside the class
protected=in btw public and private 
*/

#include<iostream>
using namespace std;

class employee {  //by default attributes are private 
//private:  (optional)
public:
    string name;      //this are called attributes or members 
    string company;  //....
    int age;        //...
    
    void IntroYourslf(){  //function  is imp
        cout<<"name - "<<name<<endl; //basically a function(s) is called what 
        cout<<"company - "<<company<<endl;//kind of WORK that we can do with 
        cout<<"age - "<<age<<endl;//the help of attributes or members
    }
};  //end of class must with ;


int main()
{    //down employee is name of the class and we are using as DataType in main()
    employee emp1;  //emp1 is variable of class employee or object of class emplyee
  emp1.name="varshith";  //EG-1
    emp1.company="google";
    emp1.age=18;
    emp1.IntroYourslf();  //we can access class members from this function only

    employee emp2;
    emp2.name="jhon";   //EG-2
    emp2.company="amazon";
    emp2.age=12;
    emp2.IntroYourslf();
 //above basic way to write in OOPS

    return 0;
}