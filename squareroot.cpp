#include <iostream>
using namespace std;

int main(){
	float inc = 1, ans;

	int n;
	cin>>n;

	ans = 0;

	int cp = 1;
	while(cp<=3){
		while(ans*ans <= n){


			ans = ans + inc;
		}

		ans = ans - inc;
		inc = inc/10;

		cp = cp  + 1;
	}

	cout << ans << endl;
	

	return 0;
}
