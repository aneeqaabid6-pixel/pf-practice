// ConsoleApplication36.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


#include <iostream>
using namespace std;

int main()
{
    char again;

    do
    {
        int subjects;
        float marks, total = 0, average;

        // Validate number of subjects
        do
        {
            cout << "Enter number of subjects (1-8): ";
            cin >> subjects;

        } while (subjects < 1 || subjects > 8);

        // Input marks using for loop
        for (int i = 1; i <= subjects; i++)
        {
            do
            {
                cout << "Enter marks for subject " << i << " (0-100): ";
                cin >> marks;

            } while (marks < 0 || marks > 100);

            total = total + marks;
        }

        // Calculate average
        average = total / subjects;

        cout << "Total Marks: " << total << endl;
        cout << "Average: " << average << endl;

        // Calculate grade
        if (average >= 80)
            cout << "Grade: A" << endl;

        else if (average >= 70)
            cout << "Grade: B" << endl;

        else if (average >= 60)
            cout << "Grade: C" << endl;

        else if (average >= 50)
            cout << "Grade: D" << endl;

        else
            cout << "Grade: F" << endl;

        cout << "Do you want to calculate again? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    return 0;
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
