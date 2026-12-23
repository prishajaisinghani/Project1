#include <iostream>
using namespace std;
int main(){

	int n, row, nos, i;
	cout <<"Enter the number of rows";
    cin >> n;
	nos = 1;
	
	row = 1;
	while(row <= n){

		i = 1;
		while(i <= row){
			cout << nos << ' ';
			nos = nos + 1;
			i = i + 1;
		}

		cout << '\n';
		row = row + 1;
	}

	return 0;
}

