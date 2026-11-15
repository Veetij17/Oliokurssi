#include "Student.h"

void Student::setName(string n)
{
    name = n;
}

void Student::setStudentNumber(int number)
{
    studentNumber = number;
}

void Student::setAverage(double a)
{
    average = a;
}

string Student::getName()
{
    return name;
}

int Student::getStudentNumber()
{
    return studentNumber;
}

double Student::getAverage()
{
    return average;
}
