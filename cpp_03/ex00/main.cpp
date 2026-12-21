#include "ClapTrap.hpp"

int main(void)
{
    ClapTrap vvp("vvp");
    ClapTrap vaz("vaz");

    vvp.attack("vaz");
    vaz.takeDamage(3);
    vaz.beRepaired(2);

    return 0;
}