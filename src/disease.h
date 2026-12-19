#ifndef DISEASE_H
#define DISEASE_H
#include <vector>
#include <random>

// declaring the variables the same way as in walker.h
void spread_disease(
	// making the position vectors constant, because disease function doesn't change them
	const std::vector<int>& x, const std::vector<int>& y, std::vector<int>& state,
	// adding infection and healing probabilities
	double p_c, double p_h,
	std::mt19937_64& gen);

#endif
