#include "prime_factor.h"

std::vector<int> PrimeFactor::Factorize(int number)
{
	std::vector<int> factors;

	for (int divisor = 2; divisor <= number; ++divisor)
	{
		while (number % divisor == 0)
		{
			factors.push_back(divisor);
			number /= divisor;
		}
	}

	return factors;
}
