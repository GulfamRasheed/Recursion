#include<iostream>
using namespace std;
string reverse(string s, int len) {
    if (len == 0) return "";
    return s[len - 1] + reverse(s, len - 1);
}


int main(){
	cout<<reverse("ali",3);
	return 0;
}
