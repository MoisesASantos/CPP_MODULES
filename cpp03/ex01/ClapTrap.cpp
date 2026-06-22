#include "ClapTrap.hpp"

ClapTrap::ClapTrap(const std::string& n, unsigned int hit, unsigned int energy, unsigned int damage)
    : name(n), hit_points(hit), energy_points(energy), attack_damage(damage) 
{
    std::cout << "ClapTrap " << name << " created" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& original)
    : name(original.name),
      hit_points(original.hit_points),
      energy_points(original.energy_points),
      attack_damage(original.attack_damage)
{
    std::cout << "ClapTrap " << name << " copied" << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& original)
{
    if (this != &original)
    {
        name = original.name;
        hit_points = original.hit_points;
        energy_points = original.energy_points;
        attack_damage = original.attack_damage;
    }
    return *this;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap " << name << " destroyed" << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
    if (hit_points == 0 || energy_points == 0)
        return;
    std::cout << "ClapTrap " << name
              << " attacks " << target
              << ", causing " << attack_damage
              << " points of damage" << std::endl;
    energy_points -= 1;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (hit_points == 0)
        return;
    std::cout << "ClapTrap " << name
              << " takes " << amount
              << " points of damage" << std::endl;
    if (amount >= hit_points)
        hit_points = 0;
    else
        hit_points -= amount;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (hit_points == 0 || energy_points == 0)
        return;
    std::cout << "ClapTrap " << name
              << " self-repaired, gaining " << amount
              << " hit points" << std::endl;
    hit_points += amount;
    energy_points -= 1;
}

std::string	ClapTrap::getName() const
{
	return name;
}

unsigned int ClapTrap::getHitPoints() const
{
    return hit_points;
}

unsigned int ClapTrap::getEnergyPoints() const
{
    return energy_points;
}

unsigned int ClapTrap::getAttackDamage() const
{
    return attack_damage;
}
