//problem link:  https://www.codechef.com/problems/DISCOUNT7

#include <iostream>
using namespace std;

int main() {
	// your code goes here
	int N;
	cin >> N;
	if(N>=5){
	    cout << 85*N;
	}
	else{
	    cout<< 100*N;
	}

}