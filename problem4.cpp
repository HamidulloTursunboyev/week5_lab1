#include <iostream>
using namespace  std;
int main() {
    int n;
    cout << "Enter the number  " << endl;
    cin >> n;

    for (int i = 0; i <= n; i++) {
        if (i % 10 == 0) {
            cout << i << endl;
        }
    }
    return 0;
}