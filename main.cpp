/*
 * Name: Nikolas Guerrero
 * Date: 12/07/2026
 * Assignment: Functions Lab - Challenge 2
 * Purpose: Manage student grades using
 * reference parameters and functions.
 */

#include <iostream>
#include <limits>

using namespace std;

// Function Prototypes //
void inputGrades(double& g1,
                 double& g2,
                 double& g3);

double calculateAverage(const double g1,
                        const double g2,
                        const double g3);

char getLetterGrade(const double average);

int main() {

    double grade1 = 0;
    double grade2 = 0;
    double grade3 = 0;

    int choice;

    do {

        cout << "\n=== Student Grade Manager ===\n";
        cout << "1. Input Grades\n";
        cout << "2. Calculate and Display Average\n";
        cout << "3. Assign and Display Letter Grade\n";
        cout << "4. Quit\n";
        cout << "Enter choice: ";

        cin >> choice;

        while (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Invalid input. Enter a number: ";
            cin >> choice;
        }

        switch (choice) {

        case 1:
            inputGrades(grade1, grade2, grade3);
            break;

        case 2: {
            double average =
                calculateAverage(
                    grade1,
                    grade2,
                    grade3);

            cout << "Average Grade: "
                 << average
                 << endl;

            break;
        }

        case 3: {
            double average =
                calculateAverage(
                    grade1,
                    grade2,
                    grade3);

            char letter =
                getLetterGrade(average);

            cout << "Letter Grade: "
                 << letter
                 << endl;

            break;
        }

        case 4:
            cout << "Goodbye!\n";
            break;

        default:
            cout << "Invalid menu option.\n";
        }

    } while (choice != 4);

    return 0;
}

void inputGrades(double& g1,
                 double& g2,
                 double& g3) {

    cout << "Enter Grade 1: ";
    cin >> g1;

    cout << "Enter Grade 2: ";
    cin >> g2;

    cout << "Enter Grade 3: ";
    cin >> g3;
}

double calculateAverage(const double g1,
                        const double g2,
                        const double g3) {

    return (g1 + g2 + g3) / 3.0;
}

char getLetterGrade(const double average) {

    if (average >= 90)
        return 'A';
    else if (average >= 80)
        return 'B';
    else if (average >= 70)
        return 'C';
    else if (average >= 60)
        return 'D';
    else
        return 'F';
}
