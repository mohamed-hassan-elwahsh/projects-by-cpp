#include "Salaried Employee.h"

Salaried Employee::Salaried Employee()
{
    salary = 0;
}
Salaried Employee::Salaried Employee(double s)
{
    salary = s;
}
Salaried Employee::~Salaried Employee()
{

}
void Salaried Employee::getData()
{
    Employee::getData();
    cout<<"Inter salary : ";
    cin>>salary;
    cout<<endl;
}
void Salaried Employee::print()
{
    Employee::print();
    cout<<"Salary : "<<salary<<endl;
}
double Salaried Employee::pay()
{
    return salary;
}

