#include <iostream>
using namespace std;

int main() {

    int n;
    cin >> n;

    int row = 1;

    while (row <= n) {

        int num = row;

        while (num <= 2 * row - 1) {
            cout << num;
            num = num + 1;
        }

        num = 2 * row - 2;

        while (num >= row) {
            cout << num;
            num = num - 1;
        }

        cout << '\n';

        row = row + 1;
    }

    return 0;
}