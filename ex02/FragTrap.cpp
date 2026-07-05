#include "FragTrap.hpp"

FragTrap::FragTrap()
    : ClapTrap()
{
    _hp = 100;
    _ep = 100;
    _dmg = 30;

    std::cout << "FragTrap Default constructor called." << std::endl;
}

FragTrap::FragTrap(std::string name)
    : ClapTrap(name)
{
    _hp = 100;
    _ep = 100;
    _dmg = 30;

    std::cout << "FragTrap " << name << " constructed." << std::endl;
}

FragTrap::FragTrap(const FragTrap& other)
    : ClapTrap(other)
{
    std::cout << "FragTrap Copy Constructor called." << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& other)
{
    std::cout << "FragTrap Copy assignment operator called." << std::endl;
    
    if (this != &other)
        ClapTrap::operator=(other);
    return *this;   
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << _name << " destroyed." << std::endl;
}

void FragTrap::highFivesGuys()
{
    std::cout << "FragTrap " << _name << " requests a high five!" << std::endl;
}
