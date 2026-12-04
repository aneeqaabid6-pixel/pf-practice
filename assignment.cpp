// assignment.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    int total_vehicles;

    // Step 1: Input total number of vehicles
    cout << "Enter total number of vehicles: ";
    cin >> total_vehicles;

    // Step 2: Initialize counters and variables
    int allowed = 0;
    int not_allowed = 0;
    int student_allowed = 0;
    int staff_allowed = 0;double total_duration = 0.0;
    double longest_duration = 0.0;

    // Step 3: Loop through each vehicle
    for (int i = 1; i <= total_vehicles; i++) {
        string type;
        double duration;
        string permit;

        cout << "\nVehicle " << i << ":" << endl;
        cout << "Enter type (Student/Staff): ";
        cin >> type;
        cout << "Enter duration (hours): ";
        cin >> duration;
        cout << "Valid permit? (Yes/No): ";
        cin >> permit;

        // Check if vehicle is allowed
        if (permit == "Yes") {
            if (type == "Student" && duration <= 4) {
                allowed = allowed + 1;
                student_allowed = student_allowed + 1;total_duration = total_duration + duration;

                if (duration > longest_duration) {
                    longest_duration = duration;
                }
            }
            else if (type == "Staff" && duration <= 8) {
                allowed = allowed + 1;
                staff_allowed = staff_allowed + 1;
                total_duration = total_duration + duration;

                if (duration > longest_duration) {
                    longest_duration = duration;
                }
            }
            else {
                not_allowed = not_allowed + 1;
            }
        }
        else {
                    not_allowed = not_allowed + 1;
                }
            }

            // Step 4: Display outputs
            cout << "\n--- RESULTS ---" << endl;
            cout << "Total vehicles processed: " << total_vehicles << endl;
            cout << "Allowed vehicles: " << allowed << endl;
            cout << "Not allowed vehicles: " << not_allowed << endl;
            cout << "Student vehicles allowed: " << student_allowed << endl;
            cout << "Staff vehicles allowed: " << staff_allowed << endl;

            // Step 5: Calculate and print average safely
            if (allowed > 0) {
                double average_duration = total_duration / allowed;
                cout << "Longest parking duration: " << longest_duration << " hours" << endl;
                cout << fixed << setprecision(2);
                cout << "Average parking duration: " << average_duration << " hours" << endl;
            }
            else {
                cout << "Longest parking duration: 0 hours" << endl;
                cout << "No vehicle was allowed. So average cannot be calculated." << endl;
            }

            return 0;
        }
            