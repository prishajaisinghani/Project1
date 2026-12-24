#include <iostream>
#include <climits>
using namespace std;

int main() {

    int n, num, max, min, i;
    float sum , mean;

    max = INT_MIN;
    min = INT_MAX;
    sum=0;

    cout << "Enter how many numbers: ";
    cin >> n;

    cout << "Enter the numbers: ";

    i = 1;
    while (i <= n) {

        cin >> num;

        if (num > max) {
            max = num;
        }

        if (num < min) {
            min = num;
        }

        sum = sum + num;
        i = i + 1;
    }

    mean = sum / n;

    cout << "Mean is " << mean << '\n';
    cout << "Maximum is" << max << '\n';
    cout << "Minimum is " << min << '\n';

    return 0;
}