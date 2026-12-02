
CXX = g++
CXXFLAGS = -Wall -std=c++11 -Iinclude

FitCore: main.o Member.o BodyProfile.o WorkoutProfile.o
	$(CXX) $(CXXFLAGS) main.o Member.o BodyProfile.o WorkoutProfile.o -o FitCore

main.o: src/main.cpp include/Member.h include/BodyProfile.h include/WorkoutProfile.h
	$(CXX) $(CXXFLAGS) -c src/main.cpp

Member.o: src/Member.cpp include/Member.h include/BodyProfile.h include/WorkoutProfile.h
	$(CXX) $(CXXFLAGS) -c src/Member.cpp

BodyProfile.o: src/BodyProfile.cpp include/BodyProfile.h
	$(CXX) $(CXXFLAGS) -c src/BodyProfile.cpp

WorkoutProfile.o: src/WorkoutProfile.cpp include/WorkoutProfile.h
	$(CXX) $(CXXFLAGS) -c src/WorkoutProfile.cpp

.PHONY: clean

clean:
	rm -f *.o FitCore
