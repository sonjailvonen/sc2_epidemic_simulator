#include <iostream>
#include <vector>
#include <random>
#include "walker.h"

// making the functions for population and population's movement

// first, we need to initialize the population and declare their starting points
void initialize_population(
	int population_size, int grid_size,
	// making vectors, where the information about the walket position is stored
        // x and y express the position coordinates
	std::vector<int>& x, std::vector<int>& y,
	// intializing the state as integer. 1 = healthy, 2 = sick and 3 = immune
	std::vector<int>& state,
	// random number generator from <random> standard library
	std::mt19937_64& gen )

	{
	// generating a random starting position for all the walkers
	for (int i = 0; i < population_size; i++) {
		x[i] = gen() % grid_size;
		y[i] = gen() % grid_size;
		// and the health-state
		state[i] = 1;
		}
	}

// function for moving the population
void move_population(
	std::vector<int>& x, std::vector<int>& y,
	int grid_size, std::mt19937_64& gen
	 )

	{
	int move = 0;

	// moving all the walkers one step
	for (int i = 0; i < x.size(); i++) {

		// random move
		// generating a random number 0-4
		move =  gen() % 5;

		if (move == 0) {
			// stay in the same position
			 }
		else if (move == 1) {
			x[i]--; } // move left
		else if (move == 2) {
			x[i]++; } // move right
		else if (move == 3) {
			y[i]--; } // move down
		else if (move == 4) {
			y[i]++; } // move up

		// now we have moved every walker one step

	// the boundaries of the grid
	// using modulo operator to make the walker bounce to the other side,
        // if the walker exceeds the bounaries
	x[i]  = (x[i] + grid_size) % grid_size;
	y[i] = (y[i] + grid_size) % grid_size;

	}
}
