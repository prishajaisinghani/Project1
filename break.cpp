#include <iostream>
using namespace std;

int main(){

	int i = 1;
	while(i<=5){

		cout << i << "\n";
		if(i == 3){
			break;
		}

		i = i + 1;
	}

	return 0;
}