#include<iostream>
#include<string>

#ifndef BodyProfile_H
#define BodyProfile_H
using namespace std;

class BodyProfile
{

public:
        BodyProfile();
        BodyProfile( double h, double w, double bf, double mm);
///////////////////////////////////////////////////////////////////////
// My Setters

void setHeight(double h);
void setWeight(double w);
void setBodyFatPercentage(double bf);
void setMuscleMass(double mm);
///////////////////////////////////////////////////////////////////////
//Get functions

double getHeight() const;
double getWeight() const;
double getBodyFatPercentage() const;
double getMuscleMass() const;
///////////////////////////////////////////////////////////////////////
//my display function

void displayBodyProfile() const;
///////////////////////////////////////////////////////////////////////
private:

double height;
double weight;
double bodyFatPercentage;
double muscleMass;


};
#endif
