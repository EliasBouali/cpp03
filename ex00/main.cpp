#include "ClapTrap.hpp"

int main()
{
    ClapTrap a("Bob");
    ClapTrap b("Alice");

    a.attack("Alice");
    b.takeDamage(5);

    b.beRepaired(3);
    for (int i = 0; i < 11; ++i)
        a.attack("a dummy target");

    a.beRepaired(5);
    a.attack("someone");

    b.takeDamage(100);
    b.attack("Bob");
    b.beRepaired(10);

    return 0;
}
