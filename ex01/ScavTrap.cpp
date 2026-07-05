#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
    : ClapTrap()
{
    _hp = 100;
    _ep = 50;
    _dmg = 20;

    std::cout << "ScavTrap Default constructor called." << std::endl;
}

ScavTrap::ScavTrap(std::string name)
    : ClapTrap(name)
{
    _hp = 100;
    _ep = 50;
    _dmg = 20;

    std::cout << "ScavTrap " << name << " constructed." << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other)
    : ClapTrap(other)
{
    std::cout << "ScavTrap Copy Constructor called." << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    std::cout << "ScavTrap Copy assignment operator called." << std::endl;
    
    if (this != &other)
        ClapTrap::operator=(other);
    return *this;   
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << _name << " destroyed." << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
    if (_hp <= 0 || _ep <= 0)
    {
        std::cout << "ScavTrap " << _name
                  << " cannot attack because it has no hit points or energy points."
                  << std::endl;
        return;
    }

    --_ep;

    std::cout << "ScavTrap " << _name
              << " attacks " << target
              << ", causing " << _dmg
              << " points of damage!"
              << std::endl;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << _name << " is now in Gate Keeper mode." << std::endl;
}
