#include<iostream>
#include<string>
#include<limits>
#include "Member.h"
using namespace std;

///////////////////////////////////////////////////////////////////////////
// Menu Function

void displayMenu()
{
    cout << "================================================" << endl;
    cout << "                    FitCore                     " << endl;
    cout << "================================================" << endl;
    cout << "1. Enter Member Information" << endl;
    cout << "2. Enter Body Composition Data" << endl;
    cout << "3. Enter Seven Workout Durations" << endl;
    cout << "4. Display Complete Member Profile" << endl;
    cout << "5. Search for a Workout Duration" << endl;
    cout << "6. Display Longest Workout" << endl;
    cout << "7. Display Shortest Workout" << endl;
    cout << "8. Display Average Workout Duration" << endl;
    cout << "9. Update a Workout Duration" << endl;
    cout << "10. Display Weekly Fitness Summary" << endl;
    cout << "11. Emerging Computing / Future Technology Information" << endl;
    cout << "0. Exit" << endl;
    cout << "================================================" << endl;
    cout << "Enter selection: ";
}

///////////////////////////////////////////////////////////////////////////
// Emerging Computing Function

void displayTechnology()
{
    cout << "\n===== Emerging Computing =====" << endl;

    cout << "\nArtificial Intelligence (AI)" << endl;
    cout << "AI could identify patterns in historical activity "
         << "data and help organize fitness records." << endl;

    cout << "\nBlockchain" << endl;
    cout << "Blockchain could help verify the history of "
         << "fitness records and achievements." << endl;

    cout << "\nQuantum Computing" << endl;
    cout << "Future quantum algorithms could help solve complex "
         << "scheduling and large-scale fitness data problems." << endl;
}

///////////////////////////////////////////////////////////////////////////
// Input Validation Functions

int readInteger()
{
    int value;

    while (!(cin >> value))
    {
        cout << "Invalid input. Enter a whole number: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    return value;
}

double readDouble()
{
    double value;

    while (!(cin >> value))
    {
        cout << "Invalid input. Enter a number: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    return value;
}

///////////////////////////////////////////////////////////////////////////
// Main Function

int main()
{
    Member member;

    // Pointer to a Member object
    Member *memberPtr = &member;

    int choice;
    int minutes;
    int day;

    string name;

    double height;
    double weight;
    double bodyFat;
    double muscleMass;

    do
    {
        cout << endl;
        displayMenu();

        choice = readInteger();

        switch (choice)
        {
///////////////////////////////////////////////////////////////////////////
// Enter Member Information

            case 1:

                cout << "\nEnter member name: ";
                getline(cin, name);

                memberPtr->setName(name);

                cout << "Member ID: "
                     << memberPtr->getMemberID() << endl;

                break;

///////////////////////////////////////////////////////////////////////////
// Enter Body Composition Data

            case 2:

                cout << "\nEnter height (cm): ";
                height = readDouble();

                cout << "Enter weight (kg): ";
                weight = readDouble();

                cout << "Enter body fat percentage: ";
                bodyFat = readDouble();

                cout << "Enter muscle mass (kg): ";
                muscleMass = readDouble();

                memberPtr->getBodyProfile().setHeight(height);
                memberPtr->getBodyProfile().setWeight(weight);
                memberPtr->getBodyProfile().setBodyFatPercentage(bodyFat);
                memberPtr->getBodyProfile().setMuscleMass(muscleMass);

                break;

///////////////////////////////////////////////////////////////////////////
// Enter Seven Workout Durations

            case 3:

                cout << "\nEnter seven recorded workout durations." << endl;

                for (int i = 0; i < 7; i++)
                {
                    do
                    {
                        cout << "Day " << i + 1 << " (minutes): ";
                        minutes = readInteger();

                        if (minutes < 0 || minutes > 1440)
                        {
                            cout << "Invalid duration." << endl;
                        }

                    } while (minutes < 0 || minutes > 1440);

                    memberPtr->getWorkoutProfile().setWorkoutMinutes(i, minutes);
                }

                cout << "Workout records saved." << endl;

                break;

///////////////////////////////////////////////////////////////////////////
// Display Complete Member Profile

            case 4:

                memberPtr->displayMemberProfile();

                break;

///////////////////////////////////////////////////////////////////////////
// Search for a Workout Duration

            case 5:

                cout << "\nEnter workout duration to search for: ";
                minutes = readInteger();

                memberPtr->getWorkoutProfile().searchWorkout(minutes);

                break;

///////////////////////////////////////////////////////////////////////////
// Display Longest Workout

            case 6:

                cout << "\nLongest Workout: "
                     << memberPtr->getWorkoutProfile().getLongestWorkout()
                     << " minutes" << endl;

                break;

///////////////////////////////////////////////////////////////////////////
// Display Shortest Workout

            case 7:

                cout << "\nShortest Workout: "
                     << memberPtr->getWorkoutProfile().getShortestWorkout()
                     << " minutes" << endl;

                break;

///////////////////////////////////////////////////////////////////////////
// Display Average Workout Duration

            case 8:

                cout << "\nAverage Workout Duration: "
                     << memberPtr->getWorkoutProfile().getAverageWorkout()
                     << " minutes" << endl;

                break;

///////////////////////////////////////////////////////////////////////////
// Update a Workout Duration

            case 9:

                cout << "\nEnter day to update (1-7): ";
                day = readInteger();

                if (day < 1 || day > 7)
                {
                    cout << "Invalid day." << endl;
                    break;
                }

                cout << "Enter new workout duration: ";
                minutes = readInteger();

                memberPtr->getWorkoutProfile().updateWorkout(day - 1, minutes);

                break;

///////////////////////////////////////////////////////////////////////////
// Display Weekly Fitness Summary

            case 10:

                memberPtr->getWorkoutProfile().displayWeeklySummary();

                break;

///////////////////////////////////////////////////////////////////////////
// Emerging Computing Information

            case 11:

                displayTechnology();

                break;

///////////////////////////////////////////////////////////////////////////
// Exit Program

            case 0:

                cout << "\nThank you for using FitCore!" << endl;

                break;

///////////////////////////////////////////////////////////////////////////
// Invalid Menu Selection

            default:

                cout << "\nInvalid selection. Please try again." << endl;
        }

    } while (choice != 0);

    return 0;
}
