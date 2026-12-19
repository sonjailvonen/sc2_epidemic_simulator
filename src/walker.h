#ifndef WALKER_H
#define WALKER_H
#include <vector>
#include <random>

// initializing the population
// We're using & after the vector types to pass them by reference,
// whichs allows the program to change the actual vectors instead of copies
void initialize_population(int population_size, int grid_size, std::vector<int>& x, std::vector<int>& y,
	std::vector<int>& state, std::mt19937_64& gen);

//  moving all the walkers one step
void move_population(std::vector<int>& x, std::vector<int>& y,
	int grid_size, std::mt19937_64& gen);

#endif
