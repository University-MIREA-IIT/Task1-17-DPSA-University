#ifndef TASK1_17_DPSA_UNIVERSITY_CARS_H
#define TASK1_17_DPSA_UNIVERSITY_CARS_H

#include <vector>
#include <string>
#include <chrono>
#include <ctime>

#include "./owner.h"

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
    time_t last_inspect_date;
};

struct CarsTable_Task1 {
    int n;
    int N;
    Car *cars;
};

class Task1 {
public:
    CarsTable_Task1 cars_table {};

    void PrintTable();
    bool AddNewCar(Car &car);
    bool DeleteCarByNumericCode(int &numeric_code);

    Task1();

    void Start();
};

struct CarsTable_Task2 {
    int n;
    int N;
    vector<Car> cars;
};

class Task2 {
public:
    CarsTable_Task2 cars_table {};

    void PrintTable();
    bool AddNewCar(Car &car);
    bool DeleteCarByNumericCode(int &numeric_code);

    Task2();

    void Start();
};

struct CarsTable_Task3 {
    int n;
    int N;
    Car *cars;
};

class Task3 {
public:
    CarsTable_Task3 cars_table;

    void PrintTable();
    bool AddNewCar(Car &car);
    bool DeleteCarByNumericCode(int &numeric_code);

    Task3();

    void Start();
};

#endif //TASK1_17_DPSA_UNIVERSITY_CARS_H
