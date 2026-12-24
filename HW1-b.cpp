#include <iostream>
using namespace std;

int main() {

    int n;
    cin >> n;

    int num = 2; // The number whose prime status we are checking

    while (num <= n) {

        int i = 2; //The number we are using to divide num

        while (i <= num - 1) {

            if (num % i == 0) { // For 4, i remained 2 because break stopped the loop. So i == num is FALSE
                break;
            }

            i = i + 1;
        }

        if (i == num) { // For eg 5, i reached 5 because no divisor was found. So i == num is TRUE.
            cout << num << ' ';
        }

        num = num + 1;
    }

    return 0;
}