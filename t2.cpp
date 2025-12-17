#include<iostream>
using namespace std;
int  f(int N){
	if (N<=0)
	{
		return 0;
	}else{
		int x=f(N-1)+1;
		int y=f(N-1)+1;
		return x+y;      // f() 1 2 3 4 5
	}
}
int main(){
	cout<<f(3);  //6
}
