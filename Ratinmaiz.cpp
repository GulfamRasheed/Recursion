#include <iostream>
using namespace std;

bool solveMaze(int maze[4][4], int x, int y, int sol[4][4]) {
    // Base case
    if (x == 3 && y == 3 && maze[x][y] == 1) {
        sol[x][y] = 1;
        return true;
    }

    
    if (x >= 0 && x < 4 && y >= 0 && y < 4 && maze[x][y] == 1) {
        sol[x][y] = 1;

        if (solveMaze(maze, x + 1, y, sol))
            return true;

    
        if (solveMaze(maze, x, y + 1, sol))
            return true;

        sol[x][y] = 0;
        return false;
    }

    return false;
}  

int main() {
    int maze[4][4] = {
        {1, 0, 0, 0},
        {1, 1, 0, 1},
        {0, 1, 0, 0},
        {1, 1, 1, 1}
    };

    int sol[4][4] = {0}; // initialize with zeros

    if (solveMaze(maze, 0, 0, sol))
        cout << "Path found!" << endl;
    else
        cout << "No path found!" << endl;

    return 0;
}
