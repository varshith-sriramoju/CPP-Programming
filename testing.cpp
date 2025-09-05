       #include<iostream>
using namespace std;

//abstraction
class AbstractCars{
    virtual void cartype(){
        //a function must be defined or just define 0
    }
};

class Cars:AbstractCars
{
private:
    string ParentCompany;
    float price;
protected: 
    string Carname;

public:
 //encapsulation
    void setCarname(string carname){
        Carname = carname;
    }
    string getCarname(){
        return Carname;
    }
    void setParentCompany(string parentCompany){
        ParentCompany=parentCompany;
    }
    string getParentCompany(){
        return ParentCompany;
    }
    void setprice(float Price){
        price = Price;
    }
    float getprice(){
        return price;
    }

    void BasicData()
    {
        cout << " Name of the car is " << Carname << endl;
        cout << " parent company is " << ParentCompany << endl;
        cout << " price of the car is " << price << endl;
    }
    void cartype(){
        if(price>=100000){
            cout<<Carname<<" is a rich car"<<endl;
        }
        else {
            cout<<Carname<<" is a poor car "<<endl;
        }
    }
     
    //polymorphism
    virtual void problems(){
        cout<<Carname<<" this cause pollution "<<endl;
    }

    //Constructor
    Cars(string carname, string parentCompany, float Price)
    {
        Carname = carname;
        ParentCompany = parentCompany;
        price = Price;
    }
};

//Inheritance
class electric_car:public Cars{
    public:
    int battary_capacity;
    electric_car(string carname, string parentCompany, float Price,int battarycapacity)
    :Cars(carname,parentCompany,Price)
    {
        battary_capacity=battarycapacity;
    }
    void capacity_mah()
    {
        cout<<Carname<<" has "<<battary_capacity<<"Kmah of battery "<<endl;
    }
    void problems(){  //polymorphism
        cout<<Carname<<" may loose charge anytime"<<endl;
    }
};
class fuel_car:public Cars{
    public:
    int fuel_capacity;
    fuel_car(string carname, string parentCompany, float Price,int Fuel_capacity)
    :Cars(carname,parentCompany,Price)
    {
      fuel_capacity=Fuel_capacity;
    }
    void capacity_liters()
    {
        cout<<Carname<<" has "<<fuel_capacity<<" liters of fuel max "<<endl;
    }
    void problems(){   //polymorphism
        cout<<Carname<<" cause severe polluation "<<endl;
    }  
};

int main()
{
    //this works when class is in public
    // Cars car1;
    // car1.Carname="BMW";
    // car1.ParentCompany="BMW Motors";
    // car1.price=10000;
    //car1.BasicData();


     //Constructors
    Cars car = Cars("BMW", "BMW Motors", 10000);
    car.BasicData();
    cout<<endl;

    //encapsulation 
    car.setCarname("Audi");
    cout<<car.getCarname()<<" is the name of the car "<<endl;

    //Abstraction
    car.cartype();
    cout<<endl;

    //Inheritance
    fuel_car F=fuel_car("rolls royc","BMW",100000,20);
    F.capacity_liters();
    electric_car E=electric_car("tesla","Tesla motors",20050,1000);
    E.capacity_mah();
    cout<<endl;

    //Polymorphism
    car.problems();
    fuel_car car1=fuel_car("BMW","BMW Motors",10000,20);
    Cars *x=&car1;
    electric_car car2=electric_car("tesla","tesla motors",52222,1000);
    Cars *y=&car2;
    x->problems();
    y->problems();

    return 0;
}