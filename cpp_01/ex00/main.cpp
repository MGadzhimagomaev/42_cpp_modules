#include "Zombie.hpp"

int	main(void)
{
	Zombie* zombie = newZombie("Foo");

	delete zombie;
	return 0;
}