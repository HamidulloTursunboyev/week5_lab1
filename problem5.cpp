#include <iostream>
using namespace std;
int main() {
    int count = 0;
    for (char c = 'A'; c <= 'Z'; c++) {
        cout << c <<endl;

        count++;
        if (count %=5) {
           cout << endl;
        }
    }
    return 0;
}