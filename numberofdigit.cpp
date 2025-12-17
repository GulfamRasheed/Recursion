#include<iostream>
using namespace std;
int number_of_digits(int num) {
    if (num == 0) return 0;
    return 1 + number_of_digits(num / 10);
}
int main(){
	cout<<number_of_digits(123);
	return 0;
}
