#include <iostream>
using namespace std;
// use is using parent class reference to refer child class
// this is nothing but morphing anything(function) according to the class need with same function
//first it checks inherted class if present exe but if not it will exe default present in parent class
class Abstractemployee
{
    virtual void AskForPromotion() = 0;
};

class employee : Abstractemployee
{
private:
    string Company;
    int Age;

protected:
    string Name;

public:
    void setName(string name)
    {
        Name = name;
    }
    string getName()
    {
        return Name;
    }

    void setCompany(string company)
    {
        Company = company;
    }
    string getCompany()
    {
        return Company;
    }

    void setAge(int age)
    {
        if (age >= 18)
            Age = age;
    }
    int getAge()
    {
        return Age;
    }

    void IntroYourslf()
    {
        cout << "name - " << Name << endl;
        cout << "company - " << Company << endl;
        cout << "age - " << Age << endl;
    }
    void AskForPromotion()
    {
        if (Age >= 30)
            cout << Name << " got promoted" << endl;
        else
            cout << Name << " you are not promoted " << endl;
    }
    virtual void work()  //virtual represents to check wheather if there any morphed in inherited class
    {
        cout << Name << " is creating mail " << endl;
    }
    employee(string name, string company, int age)
    {
        Name = name;
        Company = company;
        Age = age;
    }
};

class devloper : public employee
{
public:
    string FavProgrammingLanguage;
    devloper(string name, string company, int age, string favlanguage)
        : employee(name, company, age)
    {
        FavProgrammingLanguage = favlanguage;
    }

    void fixbugg()
    {
        cout << Name << " fixing the bug using " << FavProgrammingLanguage << endl;
    }
    void work()
    { // this is default function for polymorhp i.e executed if nothing is declared
        cout << Name << " learning fav. language " << FavProgrammingLanguage << endl;
    }
};

class teacher : public employee
{
public:
    string subject;
    teacher(string name, string company, int age, string Subject)
        : employee(name, company, age)
    {
        subject = Subject;
    }
    void prepareLesson()
    {
        cout << Name << " is preparing " << subject << endl;
    }
    void work()
    {
        cout << Name << " is teaching subject " << subject << endl;
    }
};
int main()
{
    devloper d = devloper("varshith", "geeks for geeks", 18, "C++");
    d.fixbugg();
    d.fixbugg();
    d.AskForPromotion();
    teacher t = teacher("varshi", "vaageshwari", 45, "m1");
    t.prepareLesson();
    t.AskForPromotion();
    // d.work();
    // t.work();
    employee *e = &d;
    employee *e1 = &t;
    e->work();
    e1->work();

    return 0;
}