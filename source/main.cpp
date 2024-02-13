#include <iostream>
#include <ctime>

#include "../include/cars.h"
#include "../include/owner.h"
#include "../include/utils.h"

using namespace std;

int main() {
    srand(time(NULL));

    int n = 0, N = 0;

    cout<<"Write maximum count of car elements in array: ";
    cin>>N;

    Car cars[N];
    CarsTable cars_table = {0, N, cars};

    Task1 task1(cars_table);

    for (int i = 0; i < N; i++) {
        Number number = {"TT", GenerationInRange(1000, 9999), "TEST"};
        Owner owner = {"Maxim", "Plotnikov", "Moscow City"};
        struct tm last_inspect_time = {.tm_mday=GenerationInRange(1, 31), .tm_year=2022-1900};
        Car car = {number, "bmw", "black", owner, &last_inspect_time};
        task1.AddNewCar(car);
    }

    PrintTable(task1.cars_table);

    return 0;
}