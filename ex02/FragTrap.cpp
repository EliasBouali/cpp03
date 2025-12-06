#include "FragTrap.hpp"
#include <iostream>

FragTrap::FragTrap()
:ClapTrap("default")
{
  _hitPoints = 100;
  _energyPoints = 100;
  _attackDamage = 30;
  std::cout << "FragTrap " << _name << " default constructor called" << std::endl;
}

FragTrap::FragTrap(const std::string &name)
:ClapTrap(name)
{
  _hitPoints = 100;
  _energyPoints = 100;
  _attackDamage = 30;
  std::cout << "FragTrap " << _name << " constructed" << std::endl;
}

FragTrap::FragTrap(const FragTrap &other)
: ClapTrap(other)
{
  std::cout << "FragTrap " << _name << " copy constructor called" << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other)
{
  std::cout << "FragTrap copy assignment operator called" << std::endl;
  if (this != &other)
    ClapTrap::operator=(other);
  return *this;
}

FragTrap::~FragTrap()
{
  std::cout << "FragTrap " << _name << " destructor called" << std::endl;
}

void FragTrap::attack(const std::string &target)
{
  if (_hitPoints == 0)
  {
    std::cout << "FragTrap " << _name << " cannot attack: no hit points left" << std::endl;
    return ;
  }

  if (_energyPoints <= 0)
  {
    std::cout << "FragTrap " << _name << " cannot attack: no energy points left" << std::endl;
    return ;
  }
  _energyPoints--;
  std::cout << "FragTrap " << _name << " launches a powerful attack on " << target << ", causing " << _attackDamage << " points of damage!" << std::endl;
}

void FragTrap::highFivesGuys(void)
{
  std::cout << "FragTrap " << _name << " requests a positive high five! ✋" << std::endl;
}
