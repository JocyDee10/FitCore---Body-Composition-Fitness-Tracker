#include "WorkoutProfile.h"

///////////////////////////////////////////////////////////////////////////
// Default Constructor

WorkoutProfile::WorkoutProfile()
{
    for (int i = 0; i < 7; i++)
    {
        workoutMinutes[i] = 0;
    }
}

///////////////////////////////////////////////////////////////////////////
// Parameterized Constructor

WorkoutProfile::WorkoutProfile(const int *minutes)
{
    for (int i = 0; i < 7; i++)
    {
        workoutMinutes[i] = 0;

        if (minutes != nullptr)
        {
            setWorkoutMinutes(i, *(minutes + i));
        }
    }
}

///////////////////////////////////////////////////////////////////////////
// Setter

void WorkoutProfile::setWorkoutMinutes(int day, int minutes)
{
    if (day >= 0 && day < 7 && minutes >= 0 && minutes <= 1440)
    {
        workoutMinutes[day] = minutes;
    }
    else
    {
        cout << "Invalid day or workout duration." << endl;
    }
}

///////////////////////////////////////////////////////////////////////////
// Getter

int WorkoutProfile::getWorkoutMinutes(int day) const
{
    if (day >= 0 && day < 7)
    {
        return workoutMinutes[day];
    }

    cout << "Invalid day." << endl;
    return -1;
}

///////////////////////////////////////////////////////////////////////////
// Total Workout

int WorkoutProfile::getTotalWorkout() const
{
    int total = 0;

    for (int i = 0; i < 7; i++)
    {
        total += workoutMinutes[i];
    }

    return total;
}

///////////////////////////////////////////////////////////////////////////
// Longest Workout

int WorkoutProfile::getLongestWorkout() const
{
    int longest = workoutMinutes[0];

    for (int i = 1; i < 7; i++)
    {
        if (workoutMinutes[i] > longest)
        {
            longest = workoutMinutes[i];
        }
    }

    return longest;
}

///////////////////////////////////////////////////////////////////////////
// Shortest Workout

int WorkoutProfile::getShortestWorkout() const
{
    int shortest = workoutMinutes[0];

    for (int i = 1; i < 7; i++)
    {
        if (workoutMinutes[i] < shortest)
        {
            shortest = workoutMinutes[i];
        }
    }

    return shortest;
}

///////////////////////////////////////////////////////////////////////////
// Average Workout

double WorkoutProfile::getAverageWorkout() const
{
    return calculateAverage(workoutMinutes, 7);
}

///////////////////////////////////////////////////////////////////////////
// Pointer Function

double WorkoutProfile::calculateAverage(const int *ptr, int size) const
{
    if (ptr == nullptr || size <= 0)
    {
        return 0;
    }

    double total = 0;

    for (int i = 0; i < size; i++)
    {
        total += *(ptr + i);
    }

    return total / size;
}

///////////////////////////////////////////////////////////////////////////
// Search Workout

void WorkoutProfile::searchWorkout(int minutes) const
{
    bool found = false;

    if (minutes < 0 || minutes > 1440)
    {
        cout << "Invalid workout duration." << endl;
        return;
    }

    for (int i = 0; i < 7; i++)
    {
        if (workoutMinutes[i] == minutes)
        {
            cout << "Workout found on Day " << i + 1 << endl;
            found = true;
        }
    }

    if (!found)
    {
        cout << "Workout duration not found." << endl;
    }
}

///////////////////////////////////////////////////////////////////////////
// Update Workout

void WorkoutProfile::updateWorkout(int day, int minutes)
{
    if (day >= 0 && day < 7 && minutes >= 0 && minutes <= 1440)
    {
        setWorkoutMinutes(day, minutes);
        cout << "Workout duration updated successfully." << endl;
    }
    else
    {
        cout << "Invalid day or workout duration." << endl;
    }
}

///////////////////////////////////////////////////////////////////////////
// Display Workout Profile

void WorkoutProfile::displayWorkoutProfile() const
{
    cout << "===== Workout Profile =====" << endl;

    for (int i = 0; i < 7; i++)
    {
        cout << "Day " << i + 1 << ": "
             << workoutMinutes[i] << " minutes" << endl;
    }
}

///////////////////////////////////////////////////////////////////////////
// Display Weekly Summary

void WorkoutProfile::displayWeeklySummary() const
{
    cout << "===== Weekly Fitness Summary =====" << endl;

    displayWorkoutProfile();

    cout << "Total Workout: "
         << getTotalWorkout() << " minutes" << endl;

    cout << "Longest Workout: "
         << getLongestWorkout() << " minutes" << endl;

    cout << "Shortest Workout: "
         << getShortestWorkout() << " minutes" << endl;

    cout << "Average Workout: "
         << getAverageWorkout() << " minutes" << endl;
}
