#include <iostream>
using namespace std;

#ifndef SALARIED EMPLOYEE_H
#define SALARIED EMPLOYEE_H

#include <Employee.h>


class Salaried Employee :: public Employee
{
public:
    Salaried Employee();
    Salaried Employee(double s);
    virtual ~Salaried Employee();
    void getData();
    void print();
    double pay();
private:
    double salary;
};

#endif // SALARIED EMPLOYEE_H
