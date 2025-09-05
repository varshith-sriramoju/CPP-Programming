#include <iostream>
using namespace std;

class employee
{
public:
    string Name; // Rules for constructors 1.no return type 2.same name as class 3.must be public
    string Company;
    int Age;
    
    void IntroYourslf()
    {
        cout << "name - " << Name << endl;
        cout << "company - " << Company << endl;
        cout << "age - " << Age << endl;
    }

    //constructor
    employee(string name, string company, int age) //name must be same as class
    {
        Name = name;
        Company = company; 
        Age = age;
    }
};
int main()
{
    employee emp1 = employee("varshi", "youtube", 23);
    emp1.IntroYourslf();

    employee emp2 = employee("tony", "instagram", 24);
    emp2.IntroYourslf();

    return 0;
}