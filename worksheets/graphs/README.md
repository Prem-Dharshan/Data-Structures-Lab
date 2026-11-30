# Graph Traversal

Worksheet 8 of [20XW26 Data Structures Lab](https://github.com/Prem-Dharshan/academics-index/blob/main/courses/20XW26.md). The worksheet as handed out: [`worksheet_8_graphs.pdf`](worksheet_8_graphs.pdf).

Both questions carry figures; see the worksheet PDF.

## Index

| # | Problem | Solution | Status |
|---|---|---|---|
| 1 | BFS and DFS | [`PS01_bfs_dfs_draft.cpp`](PS01_bfs_dfs_draft.cpp) | Builds |
| 2 | Grid flood fill | not attempted | – |

## Questions

### 1. BFS and DFS

Run the BFS algorithm and the DFS algorithm on a graph presented (figure in the PDF), starting with vertex ‘v1’. In each step choose vertices in the alphabetical order. Display the contents of stack and queue respectively for DFS and BFS.

**Answer:** [`PS01_bfs_dfs_draft.cpp`](PS01_bfs_dfs_draft.cpp) — Builds. Started: builds a graph object and displays it.

### 2. Grid flood fill

Consider the given snapshot of a grid (Fig. 1 in the PDF). Given the location, it should be possible to change the color of the cells attached to the given location. For example, if the location is (2, 2) which points to a location in gray color, then search for locations surrounding (2, 2) which are gray and convert it to black. Represent the grid (6,4) as a graph with vertices and edges and proceed.

*Not attempted.*

## Supporting files

| File | Used for | Note |
|---|---|---|
| [`graph.h`](graph.h) | question 1 | Adjacency-list `Graph` class (header). |
| [`graph.cpp`](graph.cpp) | question 1 | Display function for the graph. |
| [`scratch/vector_of_vectors_test.cpp`](scratch/vector_of_vectors_test.cpp) | question 1 | Scratch test of nested vectors (originally `samp.cpp`). |

## Build

Compile with `g++`; programs that use a shared class need its `.cpp` file as well (see the note at the top).
