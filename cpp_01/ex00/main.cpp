#include "Zombie.hpp"

int	main(void)
{
	std::cout << "Creating on stack: " << std::endl;
	randomChump("Foo");

	std::cout << std::endl << "Creating on heap: " << std::endl;

	Zombie* zombie = newZombie("Foo");
	zombie -> announce();
	delete zombie;

	return 0;
}