#pragma once
#include <vector>
#include "Candidate.h"
#include "Interviewer.h"
#include "Interview.h"

using namespace std;

class Scheduler {
public:
    vector<Interview> scheduleInterviews(
        vector<Candidate>& candidates,
        vector<Interviewer>& interviewers,
        int duration
    ) {
        
        vector<Interview> result;
        return result;
    }
};
