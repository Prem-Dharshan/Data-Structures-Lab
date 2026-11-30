# Binary Trees, BST and Heap

Worksheet 7 of [20XW26 Data Structures Lab](https://github.com/Prem-Dharshan/academics-index/blob/main/courses/20XW26.md). The worksheet as handed out: [`worksheet_7_trees.pdf`](worksheet_7_trees.pdf).

`binsearchtree.h` and `BST.cpp` are the shared binary search tree class used by the programs here; compile them together, e.g. `g++ PS01_tree_traversals.cpp BST.cpp`. The worksheet notes: replace binary search tree in place of binary tree in the problems given.

## Index

| # | Problem | Solution | Status |
|---|---|---|---|
| 1 | Tree traversals | [`PS01_tree_traversals.cpp`](PS01_tree_traversals.cpp) | Builds |
| 2 | Count nodes | [`PS02_count_nodes.cpp`](PS02_count_nodes.cpp) | Builds |
| 3 | Search using inorder traversal | [`PS03_inorder_search.cpp`](PS03_inorder_search.cpp) | Builds |
| 4 | Minimum and maximum node | not attempted | – |
| 5 | kth smallest in a min heap | not attempted | – |
| 6 | Mirror image | not attempted | – |
| 7 | Level order traversal | not attempted | – |
| 8 | Tree to heap | not attempted | – |
| 9 | Height of the tree | not attempted | – |
| 10 | Longest path | not attempted | – |
| 11 | Inorder successor in a BST | not attempted | – |
| 12 | Minimum and maximum key in a BST | not attempted | – |
| 13 | BST from a linked list | not attempted | – |
| 14 | Sum of all keys in a BST | not attempted | – |

## Questions

### 1. Tree traversals

Construct a binary tree and display the tree in in order, pre order and post order.

**Answer:** [`PS01_tree_traversals.cpp`](PS01_tree_traversals.cpp) — Builds.

### 2. Count nodes

Consider the following program which is used to count the number of nodes in the binary tree. Trace the steps and understand the logic.

```
Procedure getcount(node)
  if node = NULL then
    Return 0;
  else
    return getcount(lchild(node)) + 1 + getcount(rchild(node));
```

**Answer:** [`PS02_count_nodes.cpp`](PS02_count_nodes.cpp) — Builds.

### 3. Search using inorder traversal

Search for a particular value in a binary tree // use inorder traversal.

**Answer:** [`PS03_inorder_search.cpp`](PS03_inorder_search.cpp) — Builds.

### 4. Minimum and maximum node

Find the node with minimum value and a node with maximum value in a binary tree. // Use any of the traversal algorithm to implement this.

*Not attempted.*

### 5. kth smallest in a min heap

In a min heap, write program to display the kth smallest element.

*Not attempted.*

### 6. Mirror image

Construct the mirror image of a binary tree.

*Not attempted.*

### 7. Level order traversal

Write program to implement level order traversal.

*Not attempted.*

### 8. Tree to heap

Given a binary tree, convert it into a heap (max or min).

*Not attempted.*

### 9. Height of the tree

Display the height of the tree.

*Not attempted.*

### 10. Longest path

Print the longest path in a binary tree.

*Not attempted.*

### 11. Inorder successor in a BST

Find the inorder successor of any given node in a binary search tree.

*Not attempted.*

### 12. Minimum and maximum key in a BST

Find the minimum and maximum key in a BST.

*Not attempted.*

### 13. BST from a linked list

Construct a BST from reading a value from linked list.

*Not attempted.*

### 14. Sum of all keys in a BST

Find sum of all keys stored in a BST.

*Not attempted.*

## Supporting files

| File | Used for | Note |
|---|---|---|
| [`binsearchtree.h`](binsearchtree.h) | question 1 | Shared BST class (header). |
| [`BST.cpp`](BST.cpp) | question 1 | Shared BST class (implementation). |

## Build

Compile with `g++`; programs that use a shared class need its `.cpp` file as well (see the note at the top).
