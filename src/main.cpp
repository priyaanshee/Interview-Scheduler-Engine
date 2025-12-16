#include <iostream>
#include "Candidate.h"
#include "Interviewer.h"
#include "Scheduler.h"

using namespace std;

int main()
{

  Candidate c1(1, 10);
  c1.availability.push_back({540, 600});

  vector<Candidate> candidates;
  candidates.push_back(c1);

  Interviewer i1(101);
  i1.availability.push_back({540, 660});

  vector<Interviewer> interviewers;
  interviewers.push_back(i1);

  Scheduler scheduler;

  auto interviews = scheduler.scheduleInterviews(candidates, interviewers, 60);

  cout << "Setup completed successfully!" << endl;

  return 0;
}
