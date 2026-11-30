# Stacks

Worksheet 4 of [20XW26 Data Structures Lab](https://github.com/Prem-Dharshan/academics-index/blob/main/courses/20XW26.md). The worksheet as handed out: [`worksheet_4_stacks.pdf`](worksheet_4_stacks.pdf).

`stack.h` and `stack.cpp` are the shared Stack ADT used by PS01 to PS04; compile them together with the program, e.g. `g++ PS01_stack_adt_menu.cpp stack.cpp`.

## Index

| # | Problem | Solution | Status |
|---|---|---|---|
| 1 | Stack ADT | [`PS01_stack_adt_menu.cpp`](PS01_stack_adt_menu.cpp)<br>[Ajay's `main.cpp`](ajay/main.cpp) | Builds |
| 2 | Parenthesis matching | [`PS02_parenthesis_matching.cpp`](PS02_parenthesis_matching.cpp)<br>[`stl_versions/PS02_parenthesis_matching_stl.cpp`](stl_versions/PS02_parenthesis_matching_stl.cpp)<br>[Ajay's `WS04_ps02.cpp`](ajay/WS04_ps02.cpp) | Builds<br>Builds |
| 3 | Infix to postfix | [`PS03_infix_to_postfix_draft.cpp`](PS03_infix_to_postfix_draft.cpp)<br>[`stl_versions/PS03_infix_to_postfix_stl.cpp`](stl_versions/PS03_infix_to_postfix_stl.cpp)<br>[Ajay's `WS4_03.cpp`](ajay/WS4_03.cpp) | Stub<br>Builds |
| 4 | Minimum element using two stacks | [`PS04_min_stack_draft.cpp`](PS04_min_stack_draft.cpp)<br>[`stl_versions/PS04_min_stack_stl.cpp`](stl_versions/PS04_min_stack_stl.cpp)<br>[Ajay's `WS4_04.cpp`](ajay/WS4_04.cpp) | Draft (does not compile)<br>Builds |
| 5 | Waiter and the plates | [`stl_versions/PS05_waiter_plates_stl.cpp`](stl_versions/PS05_waiter_plates_stl.cpp)<br>[Ajay's `WS4_05.cpp`](ajay/WS4_05.cpp) | Builds |
| 6 | Two stacks in one array | [`stl_versions/PS06_two_stacks_one_array_stl.cpp`](stl_versions/PS06_two_stacks_one_array_stl.cpp)<br>[Ajay's `WS4_06.cpp`](ajay/WS4_06.cpp) | Builds |
| 7 | Robot maze | [`stl_versions/PS07_maze_path_stl.cpp`](stl_versions/PS07_maze_path_stl.cpp)<br>[Ajay's `WS4_07.cpp`](ajay/WS4_07.cpp) | Builds |
| 8 | Towers of Hanoi | [`stl_versions/PS08_towers_of_hanoi_stl.cpp`](stl_versions/PS08_towers_of_hanoi_stl.cpp) | Builds |

## Questions

### 1. Stack ADT

Implement Stack ADT using C++ class.

Create a class called stack with data members as S (stack), n and top. Initialize top=-1 and n=10. Create member functions for push(S,elt), pop(S), isstackempty(S), isstackfull(S), displaytop(), displaytopelt().

**Additional implementation of Stack (ADT) class using arrays.** This program should consist of 3 source files: `stack.h`, `stack.cpp`, `main.cpp`.

`stack.h` holds the definition of the Stack class with at least the public methods `Stack()`, `~Stack()`, `int isEmpty()`, `int push(int value)`, `int pop(int *value)`, `int top(int *value)` and `int stack_size()`; other methods and private instance variables may be added.

`stack.cpp` implements them: the constructor initialises the variables; the destructor frees all memory; `isEmpty()` returns 1 if the stack is empty, else 0; `push()` adds the value and returns 1 (0 on error); `pop()` takes a pointer to an integer, returns 0 on underflow, otherwise removes the top value, copies it to the pointer and returns 1; `top()` is the same as `pop()` but does not remove the value; `stack_size()` returns the current size.

`main.cpp` declares a Stack and presents a menu: 1) push to stack 2) pop from stack 3) size of stack 4) top element 5) is empty 6) quit.

**Answer:** [`PS01_stack_adt_menu.cpp`](PS01_stack_adt_menu.cpp) — Builds. Menu-driven driver for the Stack ADT.

**Also:** Ajay's version, [`ajay/main.cpp`](ajay/main.cpp) (see [credits](ajay/README.md)).

### 2. Parenthesis matching

Given a paragraph of text with brackets, check parenthesis matching using stacks. Example: `A[]="([]{()[]})[{}]"`. Display the stack after each operation.

**Answer:** [`PS02_parenthesis_matching.cpp`](PS02_parenthesis_matching.cpp) — Builds. Uses the shared Stack ADT.

**Answer:** [`stl_versions/PS02_parenthesis_matching_stl.cpp`](stl_versions/PS02_parenthesis_matching_stl.cpp) — Builds. Using `std::stack`.

**Also:** Ajay's version, [`ajay/WS04_ps02.cpp`](ajay/WS04_ps02.cpp) (see [credits](ajay/README.md)).

### 3. Infix to postfix

Write program to convert the given infix expression to postfix expression using stack.

**Answer:** [`PS03_infix_to_postfix_draft.cpp`](PS03_infix_to_postfix_draft.cpp) — Stub. Just started.

**Answer:** [`stl_versions/PS03_infix_to_postfix_stl.cpp`](stl_versions/PS03_infix_to_postfix_stl.cpp) — Builds. Using `std::stack`.

**Also:** Ajay's version, [`ajay/WS4_03.cpp`](ajay/WS4_03.cpp) (see [credits](ajay/README.md)).

### 4. Minimum element using two stacks

Find the minimum element using stack, where stack is used to store elements and in that process it determines the minimum.

| Input | Stack | Aux stack | min |
|---|---|---|---|
| Push(10) | 10 | 10 | 10 |
| Push(7) | 10,7 | 10, 7 | 7 |
| Push(8) | 10,7,8 | 10,7 | 7 |
| Push(3) | 10,7,8,3 | 10,7,3 | 3 |
| Pop() | 10,7,8 | 10,7 | 7 |
| Pop() | 10,7 | 10,7 | 7 |

Use two stacks, one to store element and other to determine the minimum from stack.

**Answer:** [`PS04_min_stack_draft.cpp`](PS04_min_stack_draft.cpp) — Draft (does not compile). Draft using the shared Stack ADT.

**Answer:** [`stl_versions/PS04_min_stack_stl.cpp`](stl_versions/PS04_min_stack_stl.cpp) — Builds. Using `std::stack`.

**Also:** Ajay's version, [`ajay/WS4_04.cpp`](ajay/WS4_04.cpp) (see [credits](ajay/README.md)).

### 5. Waiter and the plates

You are a waiter at a party. There are N stacked plates on pile A0. Each plate has a number written on it. Then there will be Q iterations. In i-th iteration, you start picking up the plates in A(i-1) from the top one by one and check whether the number written on the plate is divisible by the i-th prime. If the number is divisible, you stack that plate on pile Bi. Otherwise, you stack that plate on pile Ai. After Q iterations, plates can only be on piles B1, B2, ..., BQ, AQ. Output numbers on these plates from top to bottom of each pile in order of B1, B2, ..., BQ, AQ.

**Input format.** The first line contains two space separated integers, N and Q. The next line contains N space separated integers representing the initial pile of plates, i.e., A0. The leftmost value represents the bottom plate of the pile.

```
Sample Input        Sample Output
5 1                 4
3 4 7 6 5           6
                    3
                    7
                    5
```

Initially A0 = [3, 4, 7, 6, 5] <- TOP. After 1 iteration: A0 = [] <- TOP, B1 = [6, 4] <- TOP, A1 = [5, 7, 3] <- TOP. Output the numbers of the B piles first from top to bottom, and then the numbers of the final A pile from top to bottom.

**Answer:** [`stl_versions/PS05_waiter_plates_stl.cpp`](stl_versions/PS05_waiter_plates_stl.cpp) — Builds. Using `std::stack`.

**Also:** Ajay's version, [`ajay/WS4_05.cpp`](ajay/WS4_05.cpp) (see [credits](ajay/README.md)).

### 6. Two stacks in one array

Implement two stacks in a single memory allocation. One stack grows from the left and another grows from the right. If any one stack grows faster and reaches the other stack signal it as "Overflow".

**Answer:** [`stl_versions/PS06_two_stacks_one_array_stl.cpp`](stl_versions/PS06_two_stacks_one_array_stl.cpp) — Builds. Single array, two tops.

**Also:** Ajay's version, [`ajay/WS4_06.cpp`](ajay/WS4_06.cpp) (see [credits](ajay/README.md)).

### 7. Robot maze

A robot is asked to navigate a maze. It is placed at a certain position (the starting position) in the maze and is asked to try to reach another position (the goal position). Positions in the maze will either be open or blocked with an obstacle. Positions are identified by (x,y) coordinates.

At any given moment, the robot can only move 1 step in one of 4 directions. Valid moves are: Go North (x,y) -> (x,y-1); Go East (x,y) -> (x+1,y); Go South (x,y) -> (x,y+1); Go West (x,y) -> (x-1,y). Positions are zero-based (0...size-1). The robot can only move to positions without obstacles and must stay within the maze.

The robot should search for a path from the starting position to the goal position (a solution path) until it finds one or until it exhausts all possibilities. In addition, it should mark the path it finds (if any) in the maze.

**Representation.** The maze is a matrix of characters: `.` open positions, `#` obstacles, `S` start (here x=0, y=0), `G` goal (here x=5, y=4). Example 6x6 maze:

```
S#####
.....#
#.####
#.####
...#.G
##...#
```

**Answer:** [`stl_versions/PS07_maze_path_stl.cpp`](stl_versions/PS07_maze_path_stl.cpp) — Builds. Recursive backtracking with a stack for the path.

**Also:** Ajay's version, [`ajay/WS4_07.cpp`](ajay/WS4_07.cpp) (see [credits](ajay/README.md)).

### 8. Towers of Hanoi

Implement towers of Hanoi using stack.

**Answer:** [`stl_versions/PS08_towers_of_hanoi_stl.cpp`](stl_versions/PS08_towers_of_hanoi_stl.cpp) — Builds. Using `std::stack`.

## Supporting files

| File | Used for | Note |
|---|---|---|
| [`stack.h`](stack.h) | question 1 | Shared Stack ADT header. |
| [`stack.cpp`](stack.cpp) | question 1 | Shared Stack ADT implementation. |
| [`templated_stack/stack_temp.h`](templated_stack/stack_temp.h) | question 1 | Templated version of the Stack ADT (header). |
| [`templated_stack/stack_temp.cpp`](templated_stack/stack_temp.cpp) | question 1 | Templated version of the Stack ADT (implementation). |

## Ajay’s code

[`ajay/`](ajay) holds Ajay's (GitHub [@hajay180505](https://github.com/hajay180505)) solutions to this worksheet. It is his work, kept here with credit; see [`ajay/README.md`](ajay/README.md).

## Build

Compile with `g++`; programs that use a shared class need its `.cpp` file as well (see the note at the top).
