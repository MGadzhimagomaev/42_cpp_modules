#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main(void)
{
    std::cout << std::endl << "Chaining test:" << std::endl << std::endl;
    {
        ScavTrap tmp("tmp");
    } // tmp is destroyed here, at the closing brace

    std::cout << std::endl << "Construction:" << std::endl << std::endl;
    ClapTrap vvp("vvp");
    ScavTrap vaz("vaz");

    std::cout << std::endl << "Attack test:" << std::endl << std::endl;
    vvp.attack("vaz");
    vaz.attack("vvp");

    std::cout << std::endl << "Inherited functions test:" << std::endl << std::endl;
    vaz.takeDamage(30);
    vaz.beRepaired(10);

    std::cout << std::endl << "Guard Gate test:" << std::endl << std::endl;
    vaz.guardGate();

    std::cout << std::endl << "Copy test:" << std::endl << std::endl;
    ScavTrap b(vaz);
    b = vaz;

    std::cout << std::endl << "Energy test:" << std::endl << std::endl;
    // vvp already used 1 energy point above, so attack number 10 fails
    for (int i = 1; i <= 10; i++)
    {
        std::cout << "Attack number " << i << ": ";
        vvp.attack("vaz");
    }

    std::cout << std::endl << "Defeat test:" << std::endl << std::endl;
    vaz.takeDamage(1000);
    vaz.attack("vvp");
    vaz.beRepaired(10);

    std::cout << std::endl << "Destruction:" << std::endl << std::endl;
    return 0;
}