#include <iostream>
#include <string>
#include <ctime>

#include "../../include/utils.h"

using namespace std;

int GenerationInRange(int min, int max) {
    return min + rand() % (max - min + 1);
}

string TmToStringTime(struct tm *time) {
    cout<<time->tm_mday<<endl;
    char buffer[80];
    strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", time);
    return string(buffer);
}