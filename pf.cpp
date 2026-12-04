// pf.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <string>

using namespace std;

int main() {
    int n;
    cout << "Enter total number of vehicles: ";
    cin >> n;

    int allowed = 0;
    int notAllowed = 0;
    int studentAllowed = 0;
    int staffAllowed = 0;

    double totalHours = 0;
    double maxHours = 0;

    for (int i = 1; i <= n; i++) {
        string type;
        double duration;
        string permit;

        cout << "\nVehicle " << i << " Details:" << endl;
        cout << "Enter type (Student/Staff): ";
        cin >> type;
        cout << "Enter duration: ";
        cin >> duration;
        cout << "Has permit? (Yes/No): ";
        cin >> permit;

        if (permit == "Yes" || permit == "yes") {
            if ((type == "Student" || type == "student") && duration <= 4) {
                allowed = allowed + 1;
                studentAllowed = studentAllowed + 1;
                totalHours = totalHours + duration;

                if (duration > maxHours) {
                    maxHours = duration;
                }
            }
            else if ((type == "Staff" || type == "staff") && duration <= 8) {
                allowed = allowed + 1;
                staffAllowed = staffAllowed + 1;
                totalHours = totalHours + duration;

                if (duration > maxHours) {
                    maxHours = duration;
                }
            }
            else {
                notAllowed = notAllowed + 1;
            }
        }
        else {
            notAllowed = notAllowed + 1;
        }
    }

    cout << "\n--- RESULTS ---" << endl;
    cout << "Total vehicles processed: " << n << endl;
    cout << "Allowed vehicles: " << allowed << endl;
    cout << "Not Allowed vehicles: " << notAllowed << endl;
    cout << "Student vehicles allowed: " << studentAllowed << endl;
    cout << "Staff vehicles allowed: " << staffAllowed << endl;

    if (allowed > 0) {
        double avg = totalHours / allowed;
        cout << "Longest parking duration: " << maxHours << " hours" << endl;
        cout << "Average parking duration: " << avg << " hours" << endl;
    }
    else {
        cout << "Longest parking duration: 0 hours" << endl;
        cout << "No vehicle was allowed. So average cannot be calculated." << endl;
    }

    return 0;

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
