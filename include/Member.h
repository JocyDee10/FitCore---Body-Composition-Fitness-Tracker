#include<iostream>
#include<string>
#include "BodyProfile.h"
#include "WorkoutProfile.h"

#ifndef MEMBER_H
#define MEMBER_H

using namespace std;

class Member
{
public:

    Member();
    Member(int id, string n);

///////////////////////////////////////////////////////////////////////////
// Setters

    void setName(string n);

///////////////////////////////////////////////////////////////////////////
// Getters

    int getMemberID() const;
    string getName() const;

    BodyProfile& getBodyProfile();
    WorkoutProfile& getWorkoutProfile();

///////////////////////////////////////////////////////////////////////////
// Display Function

    void displayMemberProfile() const;

private:

    const int memberID;
    string name;

    BodyProfile bodyProfile;
    WorkoutProfile workoutProfile;
};

#endif
