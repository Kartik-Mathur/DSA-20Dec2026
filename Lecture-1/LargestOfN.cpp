#include <iostream>
#include <climits> // INT_MIN: -2^31
// INT_MAX: 2^31 - 1
using namespace std;

int main(){

	int lar = INT_MIN;
	int n, num;
	cin>>n;

	int i = 1;
	while(i<=n){
		cin>>num;

		if(num > lar){
			lar = num;
		}

		i = i + 1;
	}
	cout << "Largest : "<<lar <<'\n';
	return 0;
}
















