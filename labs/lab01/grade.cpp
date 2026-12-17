#include <iostream>
#include <string>
using namespace std;

int main() {
    int score;

    do {
        cout << "Enter score (0 to quit): ";
        cin >> score;

        if (score != 0) {
            string grade;
            if (score >= 80) {
                grade = "A";
            } else if (score >= 75) {
                grade = "B+";
            } else if (score >= 70) {
                grade = "B";
            } else if (score >= 65) {
                grade = "C+";
            } else if (score >= 60) {
                grade = "C";
            } else if (score >= 55) {
                grade = "D+";
            } else if (score >= 50) {
                grade = "D";
            } else {
                grade = "F";
            }

            cout << "score = " << score << " grade = " << grade << endl;
        }
    } while (score != 0);

    cout << "Goodbye" << endl;
    return 0;
}

