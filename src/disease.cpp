#include <iostream>
#include <vector>
#include <random>
#include "disease.h"

void spread_disease(const std::vector<int>& x, const std::vector<int>& y,
		std::vector<int>& state, double p_c, double p_h, std::mt19937_64& gen) {

	// making a new vector, where we update the state
	std::vector<int> state_new = state;

	// generating a distribution from 0 to 1
	// we need this later in determining if the person is going to get sick or not
	std::uniform_real_distribution<double> random_value(0.0 , 1.0);

	// now we're going through all the walkers i and determining if there is sick people nearby
	for (int i = 0; i < state.size(); i++) {

		if (state[i] == 1) {
			// creating new bool-type variable to determine if there's sick people j nearby
			bool sick_nearby = false;

			// going through all the people j
			// if there is someone sick (state = 1) in the same site, we change the sick_nearby to true
			for (int j = 0; j < state.size(); j++) {
				if (state[j] == 2 && x[i] == x[j] && y[i] == y[j]) {
					sick_nearby = true;
					break;
					}
				}


		// if there is sick person j nearby we use a random number from our distribution to determine if person i also gets sick
			if (sick_nearby == true) {
				if (random_value(gen) < p_c) {
					state_new[i] = 2;
					}
				}
			}

		// if the person i is already sick, they might heal with a possibilty of p_h
		else if (state[i] == 2) {
			if (random_value(gen) < p_h) {
				state_new[i] = 3;
				}
			}
		}

	// finally updating the states
	state = state_new;

}
