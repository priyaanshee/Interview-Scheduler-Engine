#pragma once
#include <vector>
#include "TimeSlot.h"

using namespace std;

class Candidate {
public:
    int id;
    int priority;
    vector<TimeSlot> availability;

    Candidate(int id, int priority) {
        this->id = id;
        this->priority = priority;
    }
};
