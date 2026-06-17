#include "DiamondTrap.hpp"

void printStatus(const DiamondTrap& d)
{
    std::cout << "HP: " << d.getHitPoints()
              << " | Energy: " << d.getEnergyPoints()
              << " | Damage: " << d.getAttackDamage()
              << std::endl;
}

int main(void)
{
    std::cout << "\n===== CONSTRUCTION TEST =====" << std::endl;
    DiamondTrap d1("Thor");

    std::cout << "\n===== STATUS INITIAL =====" << std::endl;
    printStatus(d1);

    std::cout << "\n===== WHO AM I =====" << std::endl;
    d1.whoAmI();

    std::cout << "\n===== ATTACK TEST =====" << std::endl;
    d1.attack("Enemy1");
    d1.attack("Enemy2");

    printStatus(d1);

    std::cout << "\n===== ENERGY DRAIN TEST =====" << std::endl;
    for (int i = 0; i < 48; i++)
    {
        std::cout << "[Attack " << i + 1 << "] ";
        d1.attack("dummy");
    }

    printStatus(d1);

    std::cout << "\n===== TRY ACTIONS WITH 0 ENERGY =====" << std::endl;
    d1.attack("blocked");
    d1.beRepaired(10);

    std::cout << "\n===== DAMAGE TEST =====" << std::endl;
    for (int i = 0; i < 10; i++)
    {
        std::cout << "[Damage " << i + 1 << "] ";
        d1.takeDamage(10);
    }

    printStatus(d1);

    std::cout << "\n===== ACTIONS WHEN DEAD =====" << std::endl;
    d1.attack("ghost");
    d1.beRepaired(20);

    std::cout << "\n===== HIGH FIVE TEST =====" << std::endl;
    d1.highFivesGuys();

    std::cout << "\n===== COPY TEST =====" << std::endl;
    DiamondTrap d2 = d1;
    d2.whoAmI();

    std::cout << "\n===== ASSIGNMENT TEST =====" << std::endl;
    DiamondTrap d3("Temp");
    d3 = d1;
    d3.whoAmI();

    std::cout << "\n===== END DESTRUCTION ORDER =====" << std::endl;

    return 0;
}
