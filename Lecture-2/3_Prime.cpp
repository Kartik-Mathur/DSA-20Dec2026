#include <iostream>
using namespace std;

int main(){

	int n;
	cin>>n;
	bool isPrime = true;

	int i;
	i = 2;
	while(i<=n-1){

		if(n %i == 0){
			isPrime = false;
			break;
		}


		i = i + 1;
	}

	if(isPrime == true){
		cout << "Prime\n";
	}
	else{
		cout << "Not Prime\n";
	}



	return 0;
}
















