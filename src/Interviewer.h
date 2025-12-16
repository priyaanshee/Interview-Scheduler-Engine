#pragma once
#include <vector>
#include "TimeSlot.h"

using namespace std;

class Interviewer {
public:
    int id;
    vector<TimeSlot> availability;

    Interviewer(int id) {
        this->id = id;
    }
};
