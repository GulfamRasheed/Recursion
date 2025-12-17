#include<iostream>
using namespace std;
int  f(int* A,int N){
	if (N<=0)
	{
		return 0;
	}else{
		return A[N-1]+f(A,N-1);   
	}
}
int main(){
	int arr[4]={1,2,3,4};
	cout<<f(arr,4); 
	return 0; 
}
