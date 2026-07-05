#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
    : _name(""), _hp(10), _ep(10), _dmg(0)
{
    std::cout << "ClapTrap Default constructor called." << std::endl;
}

ClapTrap::ClapTrap(std::string name)
    : _name(name), _hp(10), _ep(10), _dmg(0)
{
    std::cout << "ClapTrap " << _name << " constructed." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
    *this = other;
    std::cout << "ClapTrap Copy constructor called." << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
    std::cout << "ClapTrap Copy assignment operator called." << std::endl;

    if (this != &other)
    {
        _name = other._name;
        _hp = other._hp;
        _ep = other._ep;
        _dmg = other._dmg;
    }
    return *this;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap " << _name << " destroyed." << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
    if (_hp <= 0 || _ep <= 0)
    {
        std::cout << "ClapTrap " << _name
                  << " cannot attack because it has no hit points or energy points."
                  << std::endl;
        return;
    }

    --_ep;

    std::cout << "ClapTrap " << _name
              << " attacks " << target
              << ", causing " << _dmg
              << " points of damage!"
              << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (_hp <= 0)
    {
        std::cout << "ClapTrap " << _name
                  << " cannot take damage because it is already destroyed."
                  << std::endl;
        return;
    }

    if (amount >= static_cast<unsigned int>(_hp))
    {
        _hp = 0;

        std::cout << "ClapTrap " << _name
                  << " takes " << amount
                  << " points of damage! HP is now "
                  << _hp << "."
                  << std::endl;
        return;
    }

    _hp -= amount;

    std::cout << "ClapTrap " << _name
              << " takes " << amount
              << " points of damage! HP is now "
              << _hp << "."
              << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (_hp <= 0 || _ep <= 0)
    {
        std::cout << "ClapTrap " << _name
                  << " cannot repair because it has no hit points or energy points."
                  << std::endl;
        return;
    }

    _hp += amount;
    --_ep;

    std::cout << "ClapTrap " << _name
              << " repairs itself for "
              << amount
              << " hit points! HP is now "
              << _hp << "."
              << std::endl;
}
