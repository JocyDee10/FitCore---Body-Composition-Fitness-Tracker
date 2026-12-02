#include "Member.h"

///////////////////////////////////////////////////////////////////////////
// Default Constructor

Member::Member()
    : memberID(1), name("Unknown")
{
}

///////////////////////////////////////////////////////////////////////////
// Parameterized Constructor

Member::Member(int id, string n)
    : memberID(id > 0 ? id : 1), name(n)
{
}

///////////////////////////////////////////////////////////////////////////
// Setter

void Member::setName(string n)
{
    if (!n.empty())
    {
        name = n;
    }
    else
    {
        cout << "Invalid member name." << endl;
    }
}

///////////////////////////////////////////////////////////////////////////
// Getters

int Member::getMemberID() const
{
    return memberID;
}

string Member::getName() const
{
    return name;
}

BodyProfile& Member::getBodyProfile()
{
    return bodyProfile;
}

WorkoutProfile& Member::getWorkoutProfile()
{
    return workoutProfile;
}

///////////////////////////////////////////////////////////////////////////
// Display Function

void Member::displayMemberProfile() const
{
    cout << "====================================" << endl;
    cout << "       Complete Member Profile      " << endl;
    cout << "====================================" << endl;

    cout << "Member ID: " << memberID << endl;
    cout << "Member Name: " << name << endl;

    cout << endl;

    bodyProfile.displayBodyProfile();

    cout << endl;

    workoutProfile.displayWorkoutProfile();
}
