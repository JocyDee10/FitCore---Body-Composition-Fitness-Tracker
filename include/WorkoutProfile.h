#include <iostream>
#include <string>

#ifndef WorkoutProfile_H
#define WorkoutProfile_H

using namespace std;

class WorkoutProfile
{
public:

        WorkoutProfile();
        WorkoutProfile(const int *minutes);
/////////////////////////////////////////////////////////////////////////
//Set functions

void setWorkoutMinutes(int dat, int minutes);

/////////////////////////////////////////////////////////////////////////
//get functions

int getWorkoutMinutes(int day) const;

/////////////////////////////////////////////////////////////////////////
//Calc functions

int getTotalWorkout() const;
int getLongestWorkout() const;
int getShortestWorkout() const;
double getAverageWorkout() const;

/////////////////////////////////////////////////////////////////////////
//pointer functions

double calculateAverage(const int *ptr, int size) const;

/////////////////////////////////////////////////////////////////////////
//both my search and update functions

void searchWorkout(int minutes) const;
void updateWorkout(int day, int minutes);

/////////////////////////////////////////////////////////////////////////
//Display function once again

void displayWorkoutProfile() const;
void displayWeeklySummary() const;

/////////////////////////////////////////////////////////////////////////
private:

int workoutMinutes[7];

};
#endif
