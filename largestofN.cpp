#include <iostream>
#include <climits> // INT_MIN: -2^31 , INT_MAX: 2^31 - 1
using namespace std;
int main(){

    int lar= INT_MIN;
    int n, num;
    cout << "Enter how many numbers" ;
    cin >> n;
    cout << "Enter the numbers";

    int i=1;
    while (i<=n){
        cin>> num;
        if (num> lar){
            lar=num;
        }
        i=i+1;
    }
    cout <<" The largest number is" << lar<< '\n';
    return 0;
}