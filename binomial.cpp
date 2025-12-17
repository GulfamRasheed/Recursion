#include<iostream>
using namespace std;
int binomial(int n, int m) {
    if (m == 0 || n == m)
        return 1;
    return binomial(n - 1, m) + binomial(n - 1, m - 1);
}



int main(){
	cout<<binomial(4,3);
	return 0;
}
