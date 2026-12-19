CXX = g++
CXXFLAGS = -Wall

# link the executable
simulation: main.o walker.o disease.o
	$(CXX) $(CXXFLAGS) -o simulation main.o walker.o disease.o

main.o: main.cpp walker.h disease.h
	$(CXX) $(CXXFLAGS) -c main.cpp

walker.o: walker.h walker.cpp
	$(CXX) $(CXXFLAGS) -c walker.cpp

disease.o: disease.h disease.cpp
	$(CXX) $(CXXFLAGS) -c disease.cpp

clean:
	rm -f *.o simulation
