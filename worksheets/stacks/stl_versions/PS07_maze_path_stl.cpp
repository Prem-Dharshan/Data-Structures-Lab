/*A robot is asked to navigate a maze. It is placed at a certain position (the starting
position) in the maze and is asked to try to reach another position (the goal position). Positions
in the maze will either be open or blocked with an obstacle. Positions are identified
by (x,y) coordinates.

At any given moment, the robot can only
move 1 step in one of 4 directions. Valid
moves are:
•Go North: (x,y) -> (x,y-1)
•Go East: (x,y) -> (x+1,y)
•Go South: (x,y) -> (x,y+1)
•Go West: (x,y) -> (x-1,y)

Note that positions are specified in zero-
based coordinates (i.e., 0...size-1, where

size is the size of the maze in the
corresponding dimension).
The robot can only move to positions
without obstacles and must stay within the

maze.
The robot should search for a path from the starting position to the goal position (a solution
path) until it finds one or until it exhausts all possibilities. In addition, it should mark the
path it finds (if any) in the maze.
Representation
To make this problem more concrete, let's consider a maze represented by a matrix
of characters. An example 6x6 input maze is:

S##### '.' - where the robot can move (open positions)
.....#
#.#### '#' - obstacles (blocked positions)
#.#### 'S' - start position (here, x=0, y=0)
...#.G 'G' - goal (here, x=5, y=4) ##...#

*/

#include <iostream>
#include <stack>
using namespace std;

const int N = 6; // Size of maze

struct Point {
    int x, y;
    Point() : x(0), y(0) {}
    Point(int x, int y) : x(x), y(y) {}
};

// Returns true if the point is a valid position in the maze
bool isValid(const Point& p, const char maze[][N], bool visited[][N]) {
    int x = p.x, y = p.y;
    return x >= 0 && x < N && y >= 0 && y < N && maze[x][y] != '#' && !visited[x][y];
}

// Prints the solution path
void printPath(const stack<Point>& path) {
    while (!path.empty()) {
        Point p = path.top();
        path.pop();
        cout << "(" << p.x << "," << p.y << ")";
        if (!path.empty()) {
            cout << " -> ";
        }
    }
    cout << endl;
}

// Recursive function to find the solution path
bool findPath(const Point& curr, const Point& dest, const char maze[][N], bool visited[][N], stack<Point>& path) {
    // Base case: we've reached the destination
    if (curr.x == dest.x && curr.y == dest.y) {
        path.push(curr);
        return true;
    }

    // Check all four possible moves
    Point moves[] = {Point(curr.x, curr.y-1), Point(curr.x+1, curr.y), Point(curr.x, curr.y+1), Point(curr.x-1, curr.y)};
    for (int i = 0; i < 4; i++) {
        if (isValid(moves[i], maze, visited)) {
            visited[moves[i].x][moves[i].y] = true;
            path.push(moves[i]);
            if (findPath(moves[i], dest, maze, visited, path)) {
                return true;
            }
            path.pop(); // Backtrack
            visited[moves[i].x][moves[i].y] = false;
        }
    }

    return false; // Solution path not found
}

// Function to solve the maze and find the solution path
bool solveMaze(const Point& start, const Point& end, const char maze[][N]) {
    stack<Point> path;
    bool visited[N][N] = {false};

    visited[start.x][start.y] = true;
    path.push(start);

    if (!findPath(start, end, maze, visited, path)) {
        cout << "Solution path not found." << endl;
        return false;
    }

    cout << "Solution path: ";
    printPath(path);
    return true;
}

int main() {
    // Example maze
    char maze[N][N] = {{'S', '#', '#', '#', '#', '.'},
                       {'.', '.', '.', '.', '#', '.'},
                       {'#', '.', '#', '#', '#', '#'},
                       {'#', '.', '#', '#', '#', '#'},
                       {'#', '.', '.', '.', '#', '#'},
                       {'.', '.', '.', '#', 'G', '#'}};

    Point start(0, 0);
    Point end(5, 4);

    if (solveMaze(start, end, maze)) {
        cout << "Solution path found." << endl;
    } else {
        cout << "Failed to find solution path." << endl;
    }

    return 0;
}

