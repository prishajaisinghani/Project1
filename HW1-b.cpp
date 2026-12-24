#include <iostream>
using namespace std;

int main() {

    int n;
    cin >> n;

    int num = 2;

    while (num <= n) {

        int i = 2;

        while (i <= num - 1) {

            if (num % i == 0) {
                break;
            }

            i = i + 1;
        }

        if (i == num) {
            cout << num << ' ';
        }

        num = num + 1;
    }

    return 0;
}