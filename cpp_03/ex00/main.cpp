#include "ClapTrap.hpp"

int main(void)
{
    ClapTrap vvp("vvp");
    ClapTrap vaz("vaz");

    std::cout << std::endl << "Attack / Damage / Heal test:" << std::endl << std::endl;
    vvp.attack("vaz");
    vaz.takeDamage(3);
    vaz.beRepaired(2);

    std::cout << std::endl << "Attack limit test:" << std::endl << std::endl;

    for (int i = 1; i <= 10; i++)
    {
        std::cout << "Attack number " << i << ": ";
        vvp.attack("vaz");
    }

    std::cout << std::endl << "Defeat test:" << std::endl << std::endl;

    for (int i = 1; i <= 11; i++)
    {
        std::cout << "Attack number " << i << ": ";
        vvp.takeDamage(1);
    }

    std::cout << std::endl << "Huge Damage test:" << std::endl << std::endl;
    vaz.takeDamage(100);
    vaz.takeDamage(1);
    vaz.beRepaired(100);

    std::cout << std::endl << "Copy Constructor test:" << std::endl << std::endl;
    ClapTrap b(vvp); 
    b = vvp;
    b.setName("b");

    return 0;
}