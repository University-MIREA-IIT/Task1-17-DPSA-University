#include <iostream>
#include <string>
#include <ctime>

#include "../../include/cars.h"
#include "../../include/utils.h"

using namespace std;

void PrintTable(CarsTable &cars_table) {
    if (cars_table.n == 0) {
        cout<<"Empty table"<<endl;
    } else {
        for (int i = 0; i < cars_table.n; i++) {
            cout<<"Numbers Info:"<<endl;
            cout<<" - Region Code: "<<cars_table.cars[i].number.region_code<<endl;
            cout<<" - Numeric Code: "<<cars_table.cars[i].number.numeric_code<<endl;
            cout<<" - Letter Code: "<<cars_table.cars[i].number.letter_code<<endl;
            cout<<"Model: "<< cars_table.cars[i].model <<endl;
            cout<<"Color: "<< cars_table.cars[i].color <<endl;
            cout<<"Owner Info:"<<endl;
            cout<<" - First Name: "<<cars_table.cars[i].owner.first_name<<endl;
            cout<<" - Second Name: "<<cars_table.cars[i].owner.second_name<<endl;
            cout<<" - Address: "<<cars_table.cars[i].owner.address<<endl;
            cout<< "Last Inspection Date: "<<TmToStringTime(cars_table.cars[i].last_inspect_time) << endl;
            cout<<"-------------------------"<<endl;
        }
    }
}

Task1::Task1(CarsTable _cars_table): cars_table(_cars_table) {
}

bool Task1::AddNewCar(Car &car) {
    if (cars_table.n == cars_table.N) { return false; }

    int pos = 0;
    while (pos < cars_table.n && difftime(mktime(cars_table.cars[pos].last_inspect_time), mktime(car.last_inspect_time)) <= 0) {
        ++pos;
    }

    for (int i = cars_table.n; pos < i; i--) {
        cars_table.cars[i] = cars_table.cars[i - 1];
    }

    cars_table.cars[pos] = car;
    cars_table.n++;

    return true;
}

bool Task1::DeleteCarByNumericCode(int &numeric_code) {
    return true;
}
