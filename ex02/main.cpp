#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "----- ClapTrap tests -----" << std::endl;
    ClapTrap c("Bob");
    c.attack("target");
    c.takeDamage(5);
    c.beRepaired(3);

    std::cout << "\n----- ScavTrap tests -----" << std::endl;
    ScavTrap s("Serena");
    s.attack("intruder");
    s.takeDamage(20);
    s.beRepaired(10);
    s.guardGate();

    std::cout << "\n----- FragTrap tests -----" << std::endl;
    FragTrap f("Fragger");
    f.attack("bad guy");
    f.takeDamage(50);
    f.beRepaired(25);
    f.highFivesGuys();

    std::cout << "\n----- Destruction order -----" << std::endl;
    return 0;
}
