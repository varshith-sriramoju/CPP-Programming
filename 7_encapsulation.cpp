#include <iostream>
using namespace std;  //encapsulation mean that binding class and variables(attributes)
                           // implemented by getters and setters
    //Encapsulation in simple words giving access to class in custom way to ONLY custom case
    //by this if class is private only one can access class with satisfying condition 
class employee
{
private:
    string Name; // Rules for constructors 1.no return type 2.same name as class 3.must be public
    string Company;
    int Age;
    
public:

void setName(string name){ //return_type set-attribute(DT pre-attributes){
Name = name;}             //attribute = pre-attribute;}
string getName (){        //DT get-attributes(){
return Name;}             //return attribute;}

void setCompany(string company){
Company = company;}
string getCompany(){
return Company;}

void setAge(int age){
if(age>=18)   //here only above 18 can access the data of class
Age = age;}
int getAge(){
return Age;}

    void IntroYourslf()
    {
        cout << "name - " << Name << endl;
        cout << "company - " << Company << endl;
        cout << "age - " << Age << endl;
    }
    employee(string name, string company, int age)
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

emp1.setAge(19);
std::cout<<emp1.getName() <<" is "<<emp1.getAge()<<" years old"<<std::endl;
    return 0;
}