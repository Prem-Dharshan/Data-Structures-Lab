# Queues

Worksheet 5 of [20XW26 Data Structures Lab](https://github.com/Prem-Dharshan/academics-index/blob/main/courses/20XW26.md). The worksheet as handed out: [`worksheet_5_queues.pdf`](worksheet_5_queues.pdf).

## Index

| # | Problem | Solution | Status |
|---|---|---|---|
| 1 | Queue ADT | not attempted | – |
| 2 | Circular queue | not attempted | – |
| 3 | Queue using two stacks | not attempted | – |
| 4 | Petrol pump tour | [`PS04_petrol_pump_tour.cpp`](PS04_petrol_pump_tour.cpp) | Builds |

## Questions

### 1. Queue ADT

Implement QUEUE ADT as menu driven program using class and test your output.

*Not attempted.*

### 2. Circular queue

Implement circular queue as menu driven program using class and test your output.

*Not attempted.*

### 3. Queue using two stacks

Implement the functionality of queue using two stacks.

*Not attempted.*

### 4. Petrol pump tour

Suppose there is a circle. There are n petrol pumps on that circle. You are given two sets of data: the amount of petrol that every petrol pump has, and the distance from that petrol pump to the next petrol pump.

Calculate the first point from where a truck will be able to complete the circle (the truck will stop at each petrol pump and it has infinite capacity). Expected time complexity is O(n). Assume for 1 litre petrol, the truck can go 1 unit of distance.

For example, let there be 4 petrol pumps with amount of petrol and distance to next petrol pump value pairs as {4, 6}, {6, 5}, {7, 3} and {4, 5}. The first point from where the truck can make a circular tour is 2nd petrol pump. Output should be "start = 1" (index of 2nd petrol pump).

An efficient approach is to use a Queue to store the current tour. We first enqueue first petrol pump to the queue, we keep enqueueing petrol pumps till we either complete the tour, or the current amount of petrol becomes negative. If the amount becomes negative, then we keep dequeuing petrol pumps until the queue becomes empty.

**Answer:** [`PS04_petrol_pump_tour.cpp`](PS04_petrol_pump_tour.cpp) — Builds. Uses `std::queue`.

## Supporting files

| File | Used for | Note |
|---|---|---|
| [`queue_adt_practice/queue.h`](queue_adt_practice/queue.h) | question 1 | Array-based Queue class (header). |
| [`queue_adt_practice/queue.cpp`](queue_adt_practice/queue.cpp) | question 1 | Array-based Queue class (implementation). |
| [`queue_adt_practice/main.cpp`](queue_adt_practice/main.cpp) | question 1 | Test driver. |
| [`circular_queue_template/queue.h`](circular_queue_template/queue.h) | question 2 | Templated circular queue (header). |
| [`circular_queue_template/queue.cpp`](circular_queue_template/queue.cpp) | question 2 | Templated circular queue (implementation). |
| [`circular_queue_template/main.cpp`](circular_queue_template/main.cpp) | question 2 | Menu-driven driver. |
| [`templated_queue_draft/queue.h`](templated_queue_draft/queue.h) | question 1 | Draft of a templated queue. |
| [`templated_queue_draft/queue_declaration_only.h`](templated_queue_draft/queue_declaration_only.h) | question 1 | Declaration-only draft (originally `queue1.h`). |
| [`templated_queue_draft/queue_early_draft.h`](templated_queue_draft/queue_early_draft.h) | question 1 | Earlier, incomplete draft (originally `queue.h.save`). |
| [`templated_queue_draft/main.cpp`](templated_queue_draft/main.cpp) | question 1 | Stub driver for the draft. |

## Build

Compile with `g++`; programs that use a shared class need its `.cpp` file as well (see the note at the top).
