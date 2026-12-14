#include <iostream>
using namespace std;

int main() {
	// your code goes here
	int N;
	cin >> N;
    for(int i=1;i<11;++i){
        if((N+i)%10==0){
            cout << i;
        }
    }

}