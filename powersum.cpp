#include<iostream>
using namespace std;
int pow(int number, int power) {
    if (power == 0) return 1;
    return number * pow(number, power - 1);
}
int main(){
	cout<<pow(2,3);
	return 0;
}
