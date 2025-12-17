#include<iostream>
using namespace std;
int binary_search(int arr[], int left, int right, int target) {
    if (left > right) return -1;
    int mid = (left + right) / 2;
    if (arr[mid] == target) return mid;
    if (target < arr[mid])
        return binary_search(arr, left, mid - 1, target);
    else
        return binary_search(arr, mid + 1, right, target);
}



int main(){
	int arr[5]={2,3,5,8,9};
	cout<<binary_search(arr,3,2,4);
	return 0;
}
