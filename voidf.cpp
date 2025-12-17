#include<iostream>
using namespace std;
int  f(int N){
	if (N<=0)
	{
		return 0;
	}else{
		
		cout<<N;      //5,4,3,2,1
		f(N-1);	
    	f(N-1);         // f() 1 2 3 4 5
	}
}
int main(){
	f(3);
}
