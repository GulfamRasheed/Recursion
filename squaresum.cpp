#include<iostream>
using namespace std;
int squares_sum(int n) {
    if (n == 0) return 0;
    return n * n + squares_sum(n - 1);
}


int main(){
	cout<<squares_sum(4);
	return 0;
}
