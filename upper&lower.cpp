#include <iostream>
using namespace std;

int main(){

	char ch;
	cin>>ch;

	if(ch >= 'A' && ch <= 'Z'){
		cout << "Upper Case\n";
	}
	else{
		cout << "Lower Case\n";
	}

	return 0;
}