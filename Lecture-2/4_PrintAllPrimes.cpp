#include <iostream>
using namespace std;

int main(){
	int n, i;
	bool isPrime;
	cin>>n;

	int num = 2;
	while(num<=n){

		// if num is prime print it else ignore it -> [2, num-1]
		i = 2; isPrime = true;
		while(i <= num - 1){
			if(num%i == 0){
				isPrime = false;
				break;
			}

			i = i + 1;
		}

		if(isPrime == true){
			cout << num << ' ';
		}

		num = num + 1;
	}

	return 0;
}
















