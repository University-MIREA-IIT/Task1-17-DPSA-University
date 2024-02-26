#ifndef TASK1_17_DPSA_UNIVERSITY_UTILS_H
#define TASK1_17_DPSA_UNIVERSITY_UTILS_H

#include <string>
#include <ctime>

using namespace std;

/**
 * @brief Random int number in range
 *
 * @param min Min value
 * @param max Max value
 */
int GenerationInRange(int min, int max);

/**
 * @brief Make date string from time_t
 *
 * @param time time_t object
 */
string TmToStringDate(time_t &time);

#endif //TASK1_17_DPSA_UNIVERSITY_UTILS_H
