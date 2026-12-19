#include "Zombie.hpp"

int	main(void)
{
	int n = 5;

	Zombie* horde = zombieHorde(n, "Foo");

	if(!horde) {
		std::cout << "Failed to create zombieHorde." << std::endl;
		return 1;
	}
	else {
		std::cout << "Created zombieHorde!" << std::endl << std::endl;
	}

	for (int i = 0; i < n; i++)
		horde[i].announce();

	std::cout << std::endl;

	delete[] horde;

	std::cout << std::endl;

	std::cout << "Killed zombieHorde!" << std::endl;
	return 0;
}