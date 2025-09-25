#include <iostream>

using namespace std;
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    long long sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i*i;
    }
    cout << "sum of the series is "<<sum<< endl;
    return 0;
}