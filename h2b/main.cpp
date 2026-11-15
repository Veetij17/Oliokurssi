#include <iostream>
#include <vector>
#include "car.h"

using namespace std;

int main()
{

    vector<Car> carList;


    carList.emplace_back("Toyota", "Corolla", 2020);
    carList.emplace_back("Volvo", "V70", 2015);
    carList.emplace_back("BMW", "320", 2018);


    cout << "Toinen auto:" << endl;
    carList[1].printData();


    cout << "\nKaikki autot:" << endl;

    for (const Car& car : carList)
    {
        car.printData();
        cout << endl;
    }

    return 0;
}
