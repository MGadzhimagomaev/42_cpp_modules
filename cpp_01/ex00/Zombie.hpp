#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

#include <string>

class Zombie {
public:
	Zombie::Zombie(std::string name) : _name(name) {};
	~Zombie();
	void Zombie::announce(void);

private:
	std::string _name;
};

#endif
