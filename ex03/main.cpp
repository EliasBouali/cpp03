#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "\n----- ClapTrap test -----\n" << std::endl;
    ClapTrap clap("Clappy");
    clap.attack("enemy");
    clap.takeDamage(3);
    clap.beRepaired(2);

    std::cout << "\n----- ScavTrap test -----\n" << std::endl;
    ScavTrap scav("Scavy");
    scav.attack("intruder");
    scav.guardGate();

    std::cout << "\n----- FragTrap test -----\n" << std::endl;
    FragTrap frag("Fraggy");
    frag.attack("bad guy");
    frag.highFivesGuys();

    std::cout << "\n----- DiamondTrap test -----\n" << std::endl;
    DiamondTrap dia("Diamondy");

    dia.attack("villain");
    dia.whoAmI();             

    dia.takeDamage(20);
    dia.beRepaired(10);

    std::cout << "\n----- End of program -----\n" << std::endl;
    return 0;
}
