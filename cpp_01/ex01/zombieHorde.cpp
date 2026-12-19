#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name )
{
	if (N <= 0) {
		return NULL;
	}
	for (N; N > 0; N--) {
		new Zombie[N];
		zombie[N].giveName(name);
	}
}