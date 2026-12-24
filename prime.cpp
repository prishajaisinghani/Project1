# include <iostream>
using namespace std;

int main(){

    int n;
    cin >> n;
    
    int i=2;
    while (i<= n-1 ){

        if ( n % i == 0 ){
            cout <<" The number is not prime";
            return 0;
        }
        
        i= i+1;  
    }

    cout <<" The number is prime";
    return 0;
}
