#include <iostream>
using namespace std;

int main(){

	int n;
	cin>>n;

	int row, no, i;

	row = 1;
	while(row <= n){

		// 1. Spaces
		i = 1;
		while(i<=n-row){
			cout << ' ';

			i = i + 1;
		}
		
		// 2. Increasing numbers
		i = 1; no = row;
		while(i<=row){
			cout << no;
			no = no + 1;

			i = i + 1;
		}

		// 3. Decreasing numbers
		i = 1; no = no - 2;
		while(i <= row - 1){
			cout << no;
			no = no - 1;
			i = i + 1;
		}

		cout << '\n';
		row = row + 1;
	}

    // Pattern Mirror
	row = n-1;
	while(row >= 1){
		// 1. Spaces
		i = 1;
		while(i<=n-row){
			cout << ' ';

			i = i + 1;
		}
		
		// 2. Increasing numbers
		i = 1; no = row;
		while(i<=row){
			cout << no;
			no = no + 1;

			i = i + 1;
		}

		// 3. Decreasing numbers
		i = 1; no = no - 2;
		while(i <= row - 1){
			cout << no;
			no = no - 1;
			i = i + 1;
		}

		cout << '\n';
		row = row - 1;
	}

	return 0;
}