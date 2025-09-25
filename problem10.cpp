#include <iostream>
#include <climits>
using namespace std;
int main() {
    int num;
    int maxNum = INT_MIN;
    cout << "Enter numbers (0 = stop):\n";

    while (true) {
        cout << "> ";
        cin >> num;
        if (num == 0) break;
        if (num > maxNum) maxNum = num;
    }
    if (maxNum == INT_MIN)
        cout << "You entered nothing.\n";
    else
        cout << "Biggest number is: " << maxNum << "\n";
    return 0;
}