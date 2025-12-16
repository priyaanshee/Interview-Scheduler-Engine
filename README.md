Smart Interview Scheduling Engine

Overview
This project implements a smart interview scheduling engine that automatically assigns interview slots between candidates and interviewers based on availability and candidate priority, ensuring conflict-free scheduling.

The system focuses on clean low-level design (LLD) and efficient use of data structures rather than UI or heavy frameworks.

Key Features
- Priority-based candidate scheduling
- Conflict-free interview allocation
- Clean object-oriented design
- Scalable and extensible architecture
- Real-world hiring use case

Low Level Design (LLD)
The system is designed using the following core entities:

- Candidate: Represents a candidate with availability and priority.
- Interviewer: Represents an interviewer with available time slots.
- TimeSlot: Represents a start and end time for availability.
- Interview: Represents a scheduled interview.
- Scheduler: Core engine responsible for assigning interview slots.

Data Structures Used
- HashMap (for fast lookups)
- Priority Queue (for priority-based scheduling)
- Vectors (for availability slots)
- Greedy algorithm for optimal scheduling


Scheduling Strategy
1. Candidates are processed based on priority.
2. Each candidate is matched with an available interviewer.
3. The earliest possible non-conflicting time slot is assigned.
4. Once assigned, the slot is removed to avoid conflicts.

Trade-offs Considered
- Greedy vs Backtracking: Greedy was chosen for better scalability and performance.
- Memory vs Speed: Additional memory usage was accepted for faster scheduling.
- Fairness vs Priority: Higher priority candidates are favored to align with business needs.

Time & Space Complexity
- Time Complexity: O(C log C + C × I × S)
- Space Complexity: O(C + I + S)

Where:
- C = Number of candidates
- I = Number of interviewers
- S = Number of time slots

How to Run
```bash
g++ src/main.cpp -o app
./app
