#include <iostream>

#include "../../include/cars.h"
#include "../../include/utils.h"

Task1::Task1() {
    int N;

    cout<<"Write maximum count of car elements in array: ";
    cin>>N;

    Car *array_cars = new Car [1];
    cars_table = {0, N, array_cars};
}

bool Task1::AddNewCar(Car &car) {
    if (cars_table.n == cars_table.N) { return false; }

    Car *new_cars = new Car [cars_table.n+1];

    for (int i = 0; i < cars_table.n; ++i) {
        new_cars[i] = cars_table.cars[i];
    }

    int pos = 0;
    while (pos < cars_table.n && car.last_inspect_date > new_cars[pos].last_inspect_date) {
        ++pos;
    }

    for (int i = cars_table.n; i > pos; --i) {
        new_cars[i] = cars_table.cars[i - 1];
    }

    new_cars[pos] = car;

    delete[] cars_table.cars;

    cars_table.cars = new_cars;
    cars_table.n++;

    return true;
}

bool Task1::DeleteCarByNumericCode(int &numeric_code) {
    if (numeric_code < 0 || numeric_code >= cars_table.n) {
        return false;
    }

    Car *new_cars = new Car[cars_table.n - 1];

    for (int i = 0; i < numeric_code; ++i) {
        new_cars[i] = cars_table.cars[i];
    }

    for (int i = numeric_code; i < cars_table.n - 1; ++i) {
        new_cars[i] = cars_table.cars[i + 1];
    }

    delete[] cars_table.cars;

    cars_table.cars = new_cars;
    cars_table.n--;

    return true;
}

void Task1::PrintTable() {
    if (cars_table.n == 0) {
        printf("Empty table\n");
    } else {
        printf("%-15s%-15s%-15s%-15s%-15s%-15s%-20s%-15s%-15s%-15s\n",
               "N", "Region Code", "Numeric Code", "Letter Code", "Model", "Color",
               "Last Inspect Date", "First Name", "Second Name", "Address");
        for (int i = 0; i < cars_table.n; i++) {
            printf("%-15d%-15s%-15d%-15s%-15s%-15s%-20s%-15s%-15s%-15s\n",
                   i,
                   cars_table.cars[i].number.region_code.c_str(),
                   cars_table.cars[i].number.numeric_code,
                   cars_table.cars[i].number.letter_code.c_str(),
                   cars_table.cars[i].model.c_str(),
                   cars_table.cars[i].color.c_str(),
                   TmToStringDate(cars_table.cars[i].last_inspect_date).c_str(),
                   cars_table.cars[i].owner.first_name.c_str(),
                   cars_table.cars[i].owner.second_name.c_str(),
                   cars_table.cars[i].owner.address.c_str());
        }
    }
}

void Task1::Start() {
    int delete_n;
    Car car = {};
    tm tm = {};

    cout<<"Region | Numeric | Letter codes: ";
    cin>>car.number.region_code>>car.number.numeric_code>>car.number.letter_code;

    cout<<"First name: ";
    cin>>car.owner.first_name;

    cout<<"Second name: ";
    cin>>car.owner.second_name;

    cin.ignore();

    cout<<"Address: ";
    getline(std::cin, car.owner.address);

    cout<<"Car color: ";
    cin>>car.color;

    cout<<"Car model: ";
    cin>>car.model;

    cout<<"Last inspect date (year month day): ";
    cin>>tm.tm_year>>tm.tm_mon>>tm.tm_mday;
    tm.tm_year = tm.tm_year-1900;
    tm.tm_mon = tm.tm_mon-1;
    car.last_inspect_date = mktime(&tm);

    AddNewCar(car);

    for (int i = 1; i < cars_table.N; i++) {
        car.number = {"TT", GenerationInRange(1000, 9999), "TEST"};
        car.owner = {"Maxim", "Plotnikov", "Moscow City"};

        tm.tm_mday = GenerationInRange(1, 31);
        tm.tm_mon = GenerationInRange(0, 11);
        tm.tm_year = 2024-1900;

        car.model = "bmw";
        car.color = "black";
        car.last_inspect_date = mktime(&tm);

        if (!this->AddNewCar(car)) {
            cout<<"Cars table is full."<<endl;
            break;
        }
    }

    this->PrintTable();

    cout<<"Index of the element to be deleted: ";
    cin>>delete_n;

    this->DeleteCarByNumericCode(delete_n);

    this->PrintTable();
}


Task2::Task2() {
    int N;

    cout<<"Write maximum count of car elements in array: ";
    cin>>N;

    cars_table = {0, N};
}

bool Task2::AddNewCar(Car &car) {
    if (cars_table.cars.size() == cars_table.N) { return false; }

    auto iterator = cars_table.cars.begin();
    while (iterator != cars_table.cars.end() && car.last_inspect_date > iterator->last_inspect_date) {
        ++iterator;
    }
    cars_table.n++;

    cars_table.cars.insert(iterator, car);

    return true;
}

bool Task2::DeleteCarByNumericCode(int &numeric_code) {
    if (numeric_code < 0 || numeric_code >= cars_table.cars.size()) {
        return false;
    }

    cars_table.cars.erase(cars_table.cars.begin() + numeric_code);

    cars_table.n--;

    return true;
}

void Task2::PrintTable() {
    if (cars_table.cars.empty()) {
        printf("Empty table\n");
    } else {
        printf("%-15s%-15s%-15s%-15s%-15s%-15s%-20s%-15s%-15s%-15s\n",
               "N", "Region Code", "Numeric Code", "Letter Code", "Model", "Color",
               "Last Inspect Date", "First Name", "Second Name", "Address");
        for (int i = 0; i < cars_table.cars.size(); i++) {
            printf("%-15d%-15s%-15d%-15s%-15s%-15s%-20s%-15s%-15s%-15s\n",
                   i,
                   cars_table.cars[i].number.region_code.c_str(),
                   cars_table.cars[i].number.numeric_code,
                   cars_table.cars[i].number.letter_code.c_str(),
                   cars_table.cars[i].model.c_str(),
                   cars_table.cars[i].color.c_str(),
                   TmToStringDate(cars_table.cars[i].last_inspect_date).c_str(),
                   cars_table.cars[i].owner.first_name.c_str(),
                   cars_table.cars[i].owner.second_name.c_str(),
                   cars_table.cars[i].owner.address.c_str());
        }
    }
}

void Task2::Start() {
    int delete_n;
    Car car;
    tm tm = {};

    cout<<"Region | Numeric | Letter codes: ";
    cin>>car.number.region_code>>car.number.numeric_code>>car.number.letter_code;

    cout<<"First name: ";
    cin>>car.owner.first_name;

    cout<<"Second name: ";
    cin>>car.owner.second_name;

    cin.ignore();

    cout<<"Address: ";
    getline(std::cin, car.owner.address);

    cout<<"Car color: ";
    cin>>car.color;

    cout<<"Car model: ";
    cin>>car.model;

    cout<<"Last inspect date (year month day): ";
    cin>>tm.tm_year>>tm.tm_mon>>tm.tm_mday;
    tm.tm_year = tm.tm_year-1900;
    tm.tm_mon = tm.tm_mon-1;
    car.last_inspect_date = mktime(&tm);

    this->AddNewCar(car);

    for (int i = 1; i < cars_table.N; i++) {
        car.number = {"TT", GenerationInRange(1000, 9999), "TEST"};
        car.owner = {"Maxim", "Plotnikov", "Moscow City"};

        tm.tm_mday = GenerationInRange(1, 31);
        tm.tm_mon = GenerationInRange(0, 11);
        tm.tm_year = 2024-1900;

        car.model = "bmw";
        car.color = "black";
        car.last_inspect_date = mktime(&tm);

        if (!this->AddNewCar(car)) {
            cout<<"Cars table is full."<<endl;
            break;
        }
    }

    this->PrintTable();

    cout<<"Index of the element to be deleted: ";
    cin>>delete_n;

    this->DeleteCarByNumericCode(delete_n);

    this->PrintTable();
}


Task3::Task3() {
    int N;

    cout<<"Write maximum count of car elements in array: ";
    cin>>N;

    auto *dynamic_cars = (struct Car *)malloc(sizeof(struct Car));
    cars_table = {0, N, dynamic_cars};
}

bool Task3::AddNewCar(Car &car) {
    if (cars_table.n == cars_table.N) { return false; }

//    if (cars_table.n > 0) {
//        Car *temp = (struct Car *)realloc(cars_table.cars, (cars_table.n + 1) * sizeof(struct Car));
//        if (temp == NULL) { return false; }
//        cars_table.cars = temp;
//    }

//    int pos = 0;
//    while (pos < cars_table.n && car.last_inspect_date > cars_table.cars[pos].last_inspect_date) {
//        ++pos;
//    }
//
//    for (int i = cars_table.n; i > pos; --i) {
//        cars_table.cars[i] = cars_table.cars[i - 1];
//    }

    cars_table.cars[cars_table.n] = car;
    cars_table.n++;

    return true;
}

void Task3::PrintTable() {
    if (cars_table.n == 0) {
        printf("Empty table\n");
    } else {
        printf("%-15s%-15s%-15s%-15s%-15s%-15s%-20s%-15s%-15s%-15s\n",
               "N", "Region Code", "Numeric Code", "Letter Code", "Model", "Color",
               "Last Inspect Date", "First Name", "Second Name", "Address");
        for (int i = 0; i < cars_table.n; i++) {
            printf("%-15d%-15s%-15d%-15s%-15s%-15s%-20s%-15s%-15s%-15s\n",
                   i,
                   cars_table.cars[i].number.region_code.c_str(),
                   cars_table.cars[i].number.numeric_code,
                   cars_table.cars[i].number.letter_code.c_str(),
                   cars_table.cars[i].model.c_str(),
                   cars_table.cars[i].color.c_str(),
                   TmToStringDate(cars_table.cars[i].last_inspect_date).c_str(),
                   cars_table.cars[i].owner.first_name.c_str(),
                   cars_table.cars[i].owner.second_name.c_str(),
                   cars_table.cars[i].owner.address.c_str());
        }
    }
}

void Task3::Start() {
    int delete_n;
    Car car;
    tm tm = {};

    cout<<"Region | Numeric | Letter codes: ";
    cin>>car.number.region_code>>car.number.numeric_code>>car.number.letter_code;

    cout<<"First name: ";
    cin>>car.owner.first_name;

    cout<<"Second name: ";
    cin>>car.owner.second_name;

    cin.ignore();

    cout<<"Address: ";
    getline(std::cin, car.owner.address);

    cout<<"Car color: ";
    cin>>car.color;

    cout<<"Car model: ";
    cin>>car.model;

    cout<<"Last inspect date (year month day): ";
    cin>>tm.tm_year>>tm.tm_mon>>tm.tm_mday;
    tm.tm_year = tm.tm_year-1900;
    tm.tm_mon = tm.tm_mon-1;
    car.last_inspect_date = mktime(&tm);

    AddNewCar(car);

//    for (int i = 1; i < cars_table.N; i++) {
//        car.number = {"TT", GenerationInRange(1000, 9999), "TEST"};
//        car.owner = {"Maxim", "Plotnikov", "Moscow City"};
//
//        tm.tm_mday = GenerationInRange(1, 31);
//        tm.tm_mon = GenerationInRange(0, 11);
//        tm.tm_year = 2024-1900;
//
//        car.model = "bmw";
//        car.color = "black";
//        car.last_inspect_date = mktime(&tm);
//
//        if (!this->AddNewCar(car)) {
//            cout<<"Cars table is full."<<endl;
//            break;
//        }
//    }

//    this->PrintTable();

//    cout<<"Index of the element to be deleted: ";
//    cin>>delete_n;
//
//    this->DeleteCarByNumericCode(delete_n);
//
//    this->PrintTable();
}