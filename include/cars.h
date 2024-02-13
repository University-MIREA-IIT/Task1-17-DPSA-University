#pragma once

#include <string>
#include <ctime>

#include "./owner.h"

using namespace std;

struct Number {
    string region_code;
    int numeric_code;
    string letter_code;
};

struct Car {
    Number number;
    string model;
    string color;
    Owner owner;
    struct tm *last_inspect_time;
};

struct CarsTable {
    int n;
    const int N;
    Car *cars;
};

void PrintTable(CarsTable &cars_table);

class Task1 {
public:
    CarsTable cars_table;

    bool AddNewCar(Car &car);
    bool DeleteCarByNumericCode(int &numeric_code);

    explicit Task1(CarsTable _cars_table);
};