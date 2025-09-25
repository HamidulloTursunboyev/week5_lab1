#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "enter a number of courses ";
    cin >> n;
    double totalCredits = 0, totalPoints = 0;

    for (int i = 1; i <= n; i++) {
        double credit, grade;
        cout << "Course " << i << " credit and grade: ";
        cin >> credit >> grade;
        totalCredits += credit;
        totalPoints += credit * grade;
    }

    if (totalCredits == 0)
        cout << " no credits\n";
    else
        cout << "Total GPA: " << totalPoints / totalCredits << endl;

    return 0;
}