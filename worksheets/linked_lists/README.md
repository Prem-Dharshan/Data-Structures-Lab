# Linked Lists

Worksheet 6 of [20XW26 Data Structures Lab](https://github.com/Prem-Dharshan/academics-index/blob/main/courses/20XW26.md). The worksheet as handed out: [`worksheet_6_linked_lists.pdf`](worksheet_6_linked_lists.pdf).

`linkedlist.h` and `linkedlist.cpp` are the shared `LinkedList` class used by every program here; compile them together, e.g. `g++ PS08_middle_element.cpp linkedlist.cpp`.

## Index

| # | Problem | Solution | Status |
|---|---|---|---|
| 1 | Singly linked list operations | [`PS01_singly_linked_list.cpp`](PS01_singly_linked_list.cpp) | Builds |
| 2 | Bank accounts list | not attempted | – |
| 3 | Reverse K alternate nodes | not attempted | – |
| 4 | Pair with a given sum | not attempted | – |
| 5 | Compare two lists | [`PS05_compare_lists.cpp`](PS05_compare_lists.cpp) | Builds |
| 6 | Palindrome list | not attempted | – |
| 7 | Delete N nodes after M nodes | [`PS07_delete_n_after_m.cpp`](PS07_delete_n_after_m.cpp) | Builds |
| 8 | Middle element | [`PS08_middle_element.cpp`](PS08_middle_element.cpp) | Builds |
| 9 | Sort 0s, 1s and 2s | [`PS09_sort_0_1_2.cpp`](PS09_sort_0_1_2.cpp) | Builds |
| 10 | Segregate alternate elements | [`PS10_segregate_alternate.cpp`](PS10_segregate_alternate.cpp) | Builds |
| 11 | Queue and stack using a linked list | not attempted | – |
| 12 | Circular list: insert and delete alternate | [`PS12_circular_list_draft.cpp`](PS12_circular_list_draft.cpp) | Draft (does not compile) |

## Questions

### 1. Singly linked list operations

Write a menu driven program to implement a singly list with the following options: 1. insert in the beginning; 2. insert at end; 3. insert in the middle; 4. delete in the front; 5. delete at last; 6. delete any element (given position, given item); 7. search for an element; 8. count the number of elements; 9. display the linked list; 10. display the sum of all elements in linked list in a newly created node attached to the front of the singly linked list.

**Answer:** [`PS01_singly_linked_list.cpp`](PS01_singly_linked_list.cpp) — Builds. Driver exercising the list operations.

### 2. Bank accounts list

Create a linked list to store the details of account like acc number, customer name, balance. Insert at least 5 account details. Find the customer with greater balance. Display all accounts with balance greater than 10,000. Add an interest of 3% to account with balance>12,000. Display the details of a given customer.

*Not attempted.*

### 3. Reverse K alternate nodes

Given a linked list, reverse K alternate nodes of it. For example,

```
Example 1:
Original list : 1->2->3->4->5->6   K = 2
Output list   : 2->1->3->4->6->5

Example 2:
Original list : 1->2->3->4->5->6->7->NULL   K = 3
Output list   : 3->2->1->4->5->6->7
```

*Not attempted.*

### 4. Pair with a given sum

Given a sorted singly linked list and a value x, the task is to find pair whose sum is equal to x.

```
Input : head = 3-->6-->7-->8-->9-->10-->11 , x=17
Output: (6, 11), (7, 10), (8, 9)
```

*Not attempted.*

### 5. Compare two lists

You’re given the pointer to the head nodes of two linked lists. Compare the data in the nodes of the linked lists to check if they are equal. The lists are equal only if they have the same number of nodes and corresponding nodes contain the same data. Either head pointer given may be null meaning that the corresponding list is empty.

**Answer:** [`PS05_compare_lists.cpp`](PS05_compare_lists.cpp) — Builds.

### 6. Palindrome list

Check whether a given singly linked list is palindrome or not.

```
Input:                      Output:
a -> b -> NULL              not palindrome
a -> b -> a -> NULL         palindrome
s -> a -> g -> a -> r -> NULL   not palindrome
r -> a -> d -> a -> r -> NULL   palindrome
```

*Not attempted.*

### 7. Delete N nodes after M nodes

Given a singly linked list, delete N nodes after M nodes. By delete n nodes after m nodes, we mean that start from head of list, skip M nodes, then delete next N nodes, again skip M nodes, then delete N nodes and so on till end of list.

```
List : 1->2->3->4->5->6->7->8->9->10->NULL   N = 2, M = 3
Output : 1->2->3->6->7->8->NULL
```

Three nodes 1, 2 and 3 are skipped, then 2 nodes 4 and 5 are deleted, then the next three nodes 6, 7 and 8 are skipped and then 9 and 10 are deleted and the linked list is finished.

**Answer:** [`PS07_delete_n_after_m.cpp`](PS07_delete_n_after_m.cpp) — Builds.

### 8. Middle element

Find the middle element in singly linked list.

**Answer:** [`PS08_middle_element.cpp`](PS08_middle_element.cpp) — Builds.

### 9. Sort 0s, 1s and 2s

Consider the linked list 1->2->0->2->1->0->1->2. Output is: 0->0->1->1->1->2->2->NULL

**Answer:** [`PS09_sort_0_1_2.cpp`](PS09_sort_0_1_2.cpp) — Builds.

### 10. Segregate alternate elements

Consider a linked list, segregate alternate elements into two different linked lists. Eg. 1->2->3->4->5->6->NULL

```
Output : 1->3->5->NULL and 2->4->6->NULL
```

(The worksheet prints the second list as `2->3->6`, which looks like a typo.)

**Answer:** [`PS10_segregate_alternate.cpp`](PS10_segregate_alternate.cpp) — Builds.

### 11. Queue and stack using a linked list

Implement queues and stack using singly linked list.

*Not attempted.*

### 12. Circular list: insert and delete alternate

Implement insertion after a given position in circular linked list and delete alternate nodes in circular linked list.

**Answer:** [`PS12_circular_list_draft.cpp`](PS12_circular_list_draft.cpp) — Draft (does not compile). Unfinished: stops in the middle of an `if`.

## Supporting files

| File | Used for | Note |
|---|---|---|
| [`linkedlist.h`](linkedlist.h) | question 1 | Shared `LinkedList` class (header). |
| [`linkedlist.cpp`](linkedlist.cpp) | question 1 | Shared `LinkedList` class (implementation). |

## Build

Compile with `g++`; programs that use a shared class need its `.cpp` file as well (see the note at the top).
