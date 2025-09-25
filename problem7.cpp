#include <iostream>
using namespace  std;
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    if (n<=1) {
        cout << "not prime number" << endl;
        return 0;

    }
    bool prime = true;
    for (int i = 2; i <= n; i++) {
        if (n % i == 0) {
            prime = false;
            break;

        }
    }
    if (prime) {
        cout << "it is a prime number"<< endl;
    }
        else cout << "it is not a prime number" << endl;

    return 0;
}
