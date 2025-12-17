#include <iostream>
using namespace std;

int countWays(int numStairs) {
    if (numStairs <= 1)
        return 1;
    else if (numStairs == 2)
        return 2;
    else
        return countWays(numStairs - 1) + countWays(numStairs - 2);
}

int main() {

    cout << "Number of ways to climb  stairs = " << countWays(4) << endl;

    return 0;
}

