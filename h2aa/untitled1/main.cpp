
#include <iostream>
#include <memory>
#include "Car.h"
#include "Rectangle.h"
#include "Student.h"

using namespace std;

int main()
{
    // Car
    Car car;
    car.setBrand("Toyota");
    car.setModel("Corolla");
    car.setYearModel(2020);

    cout << "AUTON TIEDOT" << endl;
    car.printData();

    // Rectangle
    Rectangle* rectangle = new Rectangle();

    rectangle->setWidth(5);
    rectangle->setHeight(3);

    cout << "\nSUORAKULMIO" << endl;
    cout << "Pinta-ala: "
         << rectangle->getArea() << endl;
    cout << "Ymparysmitta: "
         << rectangle->getCircum() << endl;

    delete rectangle;

    // Student
    unique_ptr<Student> student =
        make_unique<Student>();

    student->setName("Matti Meikalainen");
    student->setStudentNumber(12345);
    student->setAverage(4.2);

    cout << "\nOPISKELIJA" << endl;
    cout << "Nimi: "
         << student->getName() << endl;
    cout << "Opiskelijanumero: "
         << student->getStudentNumber() << endl;
    cout << "Keskiarvo: "
         << student->getAverage() << endl;

    return 0;
}
