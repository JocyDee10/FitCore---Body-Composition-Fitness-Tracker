#include "BodyProfile.h"

///////////////////////////////////////////////////////////////////////////
// My Default Constructor

BodyProfile::BodyProfile()
    : height(0), weight(0), bodyFatPercentage(0), muscleMass(0)
{
}

///////////////////////////////////////////////////////////////////////////
// My Constructor

BodyProfile::BodyProfile(double h, double w, double bf, double mm)
    : height(0), weight(0), bodyFatPercentage(0), muscleMass(0)
{
    setHeight(h);
    setWeight(w);
    setBodyFatPercentage(bf);
    setMuscleMass(mm);
}

///////////////////////////////////////////////////////////////////////////
// calling my setters

void BodyProfile::setHeight(double h)
{
    if (h > 0)
        height = h;
    else
        cout << "Invalid height." << endl;
}

void BodyProfile::setWeight(double w)
{
    if (w > 0)
        weight = w;
    else
        cout << "Invalid weight." << endl;
}

void BodyProfile::setBodyFatPercentage(double bf)
{
    if (bf >= 0 && bf <= 100)
        bodyFatPercentage = bf;
    else
        cout << "Invalid percentage." << endl;
}

void BodyProfile::setMuscleMass(double mm)
{
    if (mm >= 0)
        muscleMass = mm;
    else
        cout << "Invalid muscle mass." << endl;
}

///////////////////////////////////////////////////////////////////////////
// calling my get funcitons

double BodyProfile::getHeight() const
{
    return height;
}

double BodyProfile::getWeight() const
{
    return weight;
}

double BodyProfile::getBodyFatPercentage() const
{
    return bodyFatPercentage;
}

double BodyProfile::getMuscleMass() const
{
    return muscleMass;
}

///////////////////////////////////////////////////////////////////////////
// Display Function

void BodyProfile::displayBodyProfile() const
{
    cout << "===== Body Profile =====" << endl;
    cout << "Height: " << height << " cm" << endl;
    cout << "Weight: " << weight << " kg" << endl;
    cout << "Body Fat Percentage: " << bodyFatPercentage << "%" << endl;
    cout << "Muscle Mass: " << muscleMass << " kg" << endl;
}
