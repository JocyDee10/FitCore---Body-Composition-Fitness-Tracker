# FitCore - Body Composition & Fitness Tracker

**Developer:** Jocelyn Andrade  
**University:** Concordia University Chicago  
**Course:** CSC 2510 - CS2  
**Instructor:** Dr. Victor Govindaswamy  
**Programming Language:** C++
---
## Application Description

FitCore is a menu-driven C++ application that allows a member
to store body composition information and record seven days
of workout durations. The program allows the user to search,
update, display, and analyze stored workout records.
This project demonstrates object-oriented programming through
classes, composition, constructors, arrays, pointers,
constant variables, and input validation.

## Problem Being Solved

Keeping track of fitness information manually can make it
difficult to organize and review previous records. FitCore
provides a simple way to store this information in one place
and calculate weekly activity statistics automatically.

## Classes Used

The program has three classes.

### Member

- Stores the member's name and constant member ID.
- Contains a BodyProfile object.
- Contains a WorkoutProfile object.
- Displays the complete member profile.

### BodyProfile

- Stores height in centimeters.
- Stores weight in kilograms.
- Stores body fat percentage.
- Stores muscle mass in kilograms.
- Uses setters and getters to access private data.
- Validates and displays body composition information.

### WorkoutProfile

- Stores seven workout durations.
- Calculates the total workout duration.
- Finds the longest and shortest workout.
- Calculates the average workout duration.
- Searches for specific workout durations.
- Updates existing workout records.
- Displays a weekly fitness summary.

## Object Composition

Composition occurs when one class contains an object
of another class.

In FitCore, the Member class contains the following
private data members:

```cpp
BodyProfile bodyProfile;
WorkoutProfile workoutProfile;
```

This creates two HAS-A relationships:

- Member HAS-A BodyProfile.
- Member HAS-A WorkoutProfile.

This is composition rather than inheritance because
neither BodyProfile nor WorkoutProfile is a type of
Member. Instead, both objects are contained inside
the Member class.

## Arrays

The WorkoutProfile class uses a traditional fixed-size
integer array.

```cpp
int workoutMinutes[7];
```

Each position in the array represents one day of the week.
The array allows the program to store seven workout durations
without creating a separate variable for each day.

The array is also used to calculate the total, average,
longest, and shortest workout durations.

## Pointers

The program uses a pointer to a Member object.

```cpp
Member member;
Member *memberPtr = &member;
```

The pointer stores the memory address of the Member object.
The arrow operator is used to access its member functions.

```cpp
memberPtr->displayMemberProfile();
```

The program also uses a pointer parameter to calculate
the average workout duration.

```cpp
double WorkoutProfile::calculateAverage(
    const int *ptr, int size) const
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
```

The expression `*(ptr + i)` accesses the value stored
at position i in the array.

- `ptr` stores the address of the first element.
- `*ptr` accesses the value of the first element.
- `ptr + 1` points to the second element.
- `*(ptr + i)` accesses the value at index i.

## Constant Data Members

The Member class contains a constant member ID.

```cpp
const int memberID;
```

The member ID cannot be changed after the object has
been created.

Because the variable is constant, it must be initialized
using a member initializer list.

```cpp
Member::Member()
    : memberID(1), name("Unknown")
{
}
```

Assigning a value to memberID inside the constructor
body would cause an error because the constant variable
must already be initialized before the body executes.

## Constant Member Functions

Functions that do not modify an object's data are
declared using const.

Examples include:

```cpp
int getMemberID() const;
string getName() const;
int getTotalWorkout() const;
double getAverageWorkout() const;
void displayMemberProfile() const;
```

These functions can access and display information
without modifying the object's data members.

## Constructors

The program uses default constructors, parameterized
constructors, and member initializer lists.

A default constructor initializes an object with
starting values.

```cpp
BodyProfile::BodyProfile()
    : height(0), weight(0),
      bodyFatPercentage(0), muscleMass(0)
{
}
```

A parameterized constructor allows values to be passed
when an object is created.

```cpp
Member::Member(int id, string n)
    : memberID(id > 0 ? id : 1), name(n)
{
}
```

Member initializer lists initialize data members
before the constructor body executes.

## Program Menu

The program uses a do-while loop and a switch statement
to repeatedly display the menu until the user selects Exit.

| Option | Description |
|--------|-------------|
| 1 | Enter Member Information |
| 2 | Enter Body Composition Data |
| 3 | Enter Seven Workout Durations |
| 4 | Display Complete Member Profile |
| 5 | Search for a Workout Duration |
| 6 | Display Longest Workout |
| 7 | Display Shortest Workout |
| 8 | Display Average Workout Duration |
| 9 | Update a Workout Duration |
| 10 | Display Weekly Fitness Summary |
| 11 | Emerging Computing / Future Technology Information |
| 0 | Exit |

## Algorithms

### Search Algorithm

The program uses a linear search to compare the requested
workout duration with each element in the array.

If a matching value is found, the program displays the
corresponding day. If no matching value is found, the
program displays a message informing the user.

### Longest and Shortest Workout

The program begins with the first element of the array
and compares it with the remaining elements to determine
the highest and lowest values.

### Total and Average

The total is calculated by adding all seven workout
durations together.

The average is calculated by dividing the total by
the number of elements in the array. Pointer notation
is used to access the array values.

## Input Validation

FitCore includes input validation to handle inappropriate
input.

The program checks for:

- Invalid menu selections.
- Negative workout durations.
- Invalid array positions.
- Invalid body composition percentages.
- Invalid height and weight values.
- Empty member names.
- Letters entered instead of numbers.

The program also uses getline to allow member names
to contain spaces.



## UML Class Diagram

The UML diagram shows the three classes, private data
members, public functions, constructors, and composition
relationships used in FitCore.

![FitCore UML Diagram](UML/FitCore.png)



## Project File Structure

```text
FitCore/
|
|-- src/
|   |-- BodyProfile.cpp
|   |-- WorkoutProfile.cpp
|   |-- Member.cpp
|   |-- main.cpp
|
|-- include/
|   |-- BodyProfile.h
|   |-- WorkoutProfile.h
|   |-- Member.h
|
|-- UML/
|   |-- README.md
|   |-- FitCore.png
|
|-- Screenshots/
|   |-- README.md
|   |-- FitCoreMenu.png
|   |-- FitCoreWorkoutEntry.png
|   |-- FitCoreSummary.png
|   |-- FitCoreValidation.png
|
|-- Makefile
|-- .gitignore
|-- README.md
```



## How to Compile

The program can be compiled using the provided Makefile.

```bash
make
```

The program can also be compiled manually.

```bash
g++ -std=c++11 -Iinclude src/main.cpp src/Member.cpp src/BodyProfile.cpp src/WorkoutProfile.cpp -o FitCore
```

## How to Run

After compiling the program, enter:

```bash
./FitCore
```

To remove the executable and object files, enter:

```bash
make clean
```


## Sample Output

The following is an example of the program's main menu.

```text
================================================
                    FitCore
================================================
1. Enter Member Information
2. Enter Body Composition Data
3. Enter Seven Workout Durations
4. Display Complete Member Profile
5. Search for a Workout Duration
6. Display Longest Workout
7. Display Shortest Workout
8. Display Average Workout Duration
9. Update a Workout Duration
10. Display Weekly Fitness Summary
11. Emerging Computing / Future Technology Information
0. Exit
================================================
Enter selection:
```


## Program Screenshots

### Main Menu

The main menu allows users to access all the
features available in FitCore.

![FitCore Main Menu](Screenshots/FitCoreMenu.png)

### Entering Workout Durations

This demonstrates how FitCore stores seven workout
durations using a fixed-size array.

![Workout Entry](Screenshots/FitCoreWorkoutEntry.png)

### Weekly Fitness Summary

This demonstrates the program's ability to calculate
the total, longest, shortest, and average workout
durations using fictional test data.

![Weekly Summary](Screenshots/FitCoreSummary.png)

### Input Validation

This demonstrates how FitCore handles invalid
menu selections without crashing.

![Input Validation](Screenshots/FitCoreValidation.png)


## Testing

The following test cases are used to check the
functionality of the program.

| Test Case | Expected Result |
|-----------|-----------------|
| Member name containing spaces | Name is accepted |
| Invalid menu selection | Error message is displayed |
| Negative workout duration | Input is rejected |
| Invalid day number | Error message is displayed |
| Search for an existing value | Matching day is displayed |
| Search for a missing value | Not found message is displayed |
| Update an existing duration | Array value is updated |
| Select Exit | Program terminates |

## Emerging Computing

### Artificial Intelligence (AI)

Artificial Intelligence could be added to FitCore to
identify patterns in historical activity records.
AI could help organize information and identify
inconsistencies in recorded data.

### Blockchain

Blockchain could be used to create a verifiable history
of fitness records and achievements. This could help
detect unauthorized changes to previously recorded
information.

### Quantum Computing

Quantum computing could potentially be used in future
versions of FitCore to solve complex scheduling problems
or analyze large collections of activity records.

These technologies are possible future extensions
and are not implemented in the current program.

## Future Improvements

Possible improvements to FitCore include:

- Saving and loading records using files.
- Supporting multiple member profiles.
- Adding a graphical user interface.
- Storing historical weekly records.
- Adding additional data visualization features.
- Improving input validation and privacy protection.

## What I Learned

Throughout this project, I learned how to connect
multiple classes through composition and how to use
objects from different classes within one program.

I also gained a better understanding of arrays,
pointers, constructors, constant data members,
member initializer lists, and input validation.

Creating FitCore helped me understand how different
object-oriented programming concepts can work together
to create a complete application.

## Project Links

- GitHub Repository: [You're here!]
- YouTube Presentation: [[Check out my Video](https://youtu.be/APv04gdy_K0)]
- LinkedIn Post: [[Insert LinkedIn Link] (https://lnkd.in/p/gPxqAdfi)]

---

Developed by Jocelyn Andrade  
Concordia University Chicago  
CSC 2510 - CS2 End-of-Semester Mega Lab
