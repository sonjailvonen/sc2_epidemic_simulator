#include <iostream>
#include <vector>
#include <random>
#include <fstream>
#include "walker.h"
#include "disease.h"

// this code file contains also now-commented lines printing operators which I used to test the code
int main() {

	const int people = 200;
	const int grid_size = 50;
	// the step count
	const int steps = 2000;
	const double dt = 1;
	// the probabilities to get sick and heal
	double p_c = 0.6;
	double p_h = 0.01;

	std::vector<int> x(people);
	std::vector<int> y(people);
	std::vector<int> state(people);

	// random number generator
	std::mt19937_64 gen(std::random_device{}());
	// initializing population at the beginning
        initialize_population(people, grid_size, x, y, state, gen);

	//amount of sick and immune walkers at the beginning
        int sick_walkers = 5;
        int immune_walkers = 0;

        for (int s = 0; s < sick_walkers; s++) {
                state[s] = 2;
	}

        for (int i = sick_walkers; i < immune_walkers + sick_walkers; i++) {
                state[i] = 3;
        }


	//std::cout << people << "\n";
	//std::cout << "#Step 0 \n";
	//for (int i = 0; i < people; i++) {
                       // std::cout << state[i] << " " << x[i] << ".0" << " " << y[i] << ".0\n";

	// opening the files for ovito and plotting
	std::ofstream xyz("simulation.xyz");
	std::ofstream results("results.csv");
	// writing the people count to results.csv
	results << people << "\n";

	// simulation loop
        for (int j = 1; j <= steps; j++) {

                // moving all the walkers
                move_population (x, y, grid_size, gen);
		// spreading the disease
		spread_disease (x, y, state, p_c, p_h, gen);

		// adding counters for the visualisation
		int immune_count = 0;
		int sick_count = 0;

       		//std::cout << "#Step " << j << "\n";

		// goint through all the people
		for (int i = 0; i < people; i++) {

			if (state[i] == 2) {
				sick_count++;
				 }
			else if (state[i] == 3) {
				immune_count++;
				 }
			}
		// declaring time for the results file
		double time = j * dt;

		// writing the results to a files
		results << time << "," << sick_count << "," << immune_count << "\n";

		xyz << people << " \n";
		xyz << "# Step " << j << " time " << time << "\n";

		for (int i = 0; i < people; i++) {
			xyz  << state[i] <<" " << x[i] << ".0" << " " << y[i] << ".0" << " " << 0.01*i << "\n";
			}
			// I used this commented line to test to see, if the code worked
			//std::cout << state[i] << " " << x[i] << ".0" << " " << y[i] << ".0\n";
			}
	return 0;
}
