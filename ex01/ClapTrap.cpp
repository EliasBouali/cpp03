#include "ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap()
: _name("default"), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
  std::cout << "ClapTrap " << _name << " default constructor" << std::endl;
}

ClapTrap::ClapTrap(const std::string &name )
: _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
  std::cout << "ClapTrap " << _name << " constructed" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)
: _name(other._name), _hitPoints(other._hitPoints), _energyPoints(other._energyPoints), _attackDamage(other._attackDamage)
{
  std::cout << "ClapTrap " << _name << " copy constructor called" << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap &other)
{
  std::cout << "ClapTrap copy assignment operator called " << std::endl;
  if (this != &other)
  {
    _name = other._name;
    _hitPoints = other._hitPoints;
    _energyPoints = other._energyPoints;
    _attackDamage = other._attackDamage;
  }
  return *this;
}

ClapTrap::~ClapTrap()
{
  std::cout << "ClapTrap " << _name << " destructor called" << std::endl;
}

void ClapTrap::attack(const std::string &target)
{
  if (_hitPoints == 0)
  {
    std::cout << "ClapTrap " << _name << " cannot attack: no hit points left" << std::endl;
    return ;
  }
  if (_energyPoints <= 0)
  {
    std::cout << "ClapTrap " << _name << " cannot attack: no energy points lefts" << std::endl;
    return ;
  }
  _energyPoints--;
  std::cout << "ClapTrap " << _name << " attacks " << target << ", causing " << _attackDamage << " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
  if (_hitPoints == 0)
  {
    std::cout << "ClapTrap " << _name << " is already dead and cannot take more damage" << std::endl;
    return ;
  }
  int damage = (int)amount;
  _hitPoints -= damage;
  if (_hitPoints < 0)
     _hitPoints = 0;
  std::cout << "ClapTrap " << _name << " takes " << damage << " points of damage, " <<  _hitPoints << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
  if (_hitPoints == 0)
  {
    std::cout << "ClapTrap " << _name << " cannot be repaired: it has no hit points left!" << std::endl;
    return ;
  }
  if (_energyPoints <= 0)
  {
    std::cout << "ClapTrap " << _name << " cannot be repaired: no energy points left" << std::endl;
    return ;
  }

  int repair = (int)amount;
  _hitPoints += repair;
  _energyPoints--;
  std::cout << "ClapTrap " << _name << " repairs itself, recovering " << repair << " hit points and now has " << _hitPoints
  << " hit points and " << _energyPoints << " energy points left." << std::endl;
}
