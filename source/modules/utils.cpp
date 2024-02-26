#include "../../include/utils.h"

int GenerationInRange(int min, int max) {
    return min + rand() % (max - min + 1);
}

string TmToStringDate(time_t &time) {
    tm* tm = std::localtime(&time);
    char buffer[80];
    strftime(buffer, 80, "%Y-%m-%d", tm);

    string date_string(buffer);

    return date_string;
}