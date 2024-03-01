#ifndef TASK1_17_DPSA_UNIVERSITY_CARS_H
#define TASK1_17_DPSA_UNIVERSITY_CARS_H

#include <vector>
#include <string>
#include <chrono>
#include <ctime>

#include "./owner.h"
#include "./utils.h"

struct Number {
    string region_code; // Код региона
    int numeric_code; // Цифровой код
    string letter_code; // Буквенный код
};

struct Car {
    Number number; // Номер автомобиля
    string model; // Модель автомобиля
    string color; // Цвет автомобиля
    Owner owner; // Владелец автомобиля
    time_t last_inspect_date; // Дата последнего осмотра
};

struct CarsTable_Task1 {
    int n;
    int N;
    Car *cars;
};

class Task1 {
public:
    CarsTable_Task1 cars_table; // Структура для хранения данных программы

    void PrintTable(); // Вывод данных в виде таблицы
    bool AddNewCar(Car &car); // Добавление новой машины в таблицу
    bool DeleteCarByNumericCode(int &numeric_code); // Удаление машины из таблицы
    vector<Car> GetCarsByModelAndColor(string &color, string &model); // Получить массив с отфильтрованными данными

    Task1();

    void Start(); // Функция запуска
};

struct CarsTable_Task2 {
    int n;
    int N;
    Car *cars;
};

class Task2 {
public:
    CarsTable_Task2 cars_table;

    void PrintTable();
    bool AddNewCar(Car &car);
    bool DeleteCarByNumericCode(int &numeric_code);
    vector<Car> GetCarsByModelAndColor(string &color, string &model);

    Task2();

    void Start();
};

struct CarsTable_Task3 {
    int n;
    int N;
    vector<Car> cars;
};

class Task3 {
public:
    CarsTable_Task3 cars_table;

    void PrintTable();
    bool AddNewCar(Car &car);
    bool DeleteCarByNumericCode(int &numeric_code);
    vector<Car> GetCarsByModelAndColor(string &color, string &model);

    Task3();
    void Start();
};

void PrintTableFromVector(vector<Car> &cars);

#endif //TASK1_17_DPSA_UNIVERSITY_CARS_H
