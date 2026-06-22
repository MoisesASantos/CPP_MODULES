#include "FragTrap.hpp"

void printStatus(const FragTrap& bot)
{
    std::cout << "HP: " << bot.getHitPoints()
              << " | Energy: " << bot.getEnergyPoints()
              << " | Damage: " << bot.getAttackDamage()
              << std::endl;
}

int main(void)
{
    FragTrap bot("mosantos");

    std::cout << "\n--- INITIAL STATE ---" << std::endl;
    printStatus(bot);

    std::cout << "\n--- ATTACK UNTIL ENERGY = 0 ---" << std::endl;
    for (int i = 0; i < 100; i++)
    {
		if (i == 50)
			bot.beRepaired(1);
        std::cout << "[Attack " << i + 1 << "] " << std::endl;
        bot.attack("target");
    }
    printStatus(bot);

    std::cout << "\n--- ATTACK WITH 0 ENERGY ---" << std::endl;
    bot.attack("target");

    std::cout << "\n--- REPAIR WITH 0 ENERGY ---" << std::endl;
    bot.beRepaired(10);

    std::cout << "\n--- DAMAGE UNTIL HP = 0 ---" << std::endl;
    for (int i = 0; i < 10; i++)
    {
        std::cout << "[Damage " << i + 1 << "] " << std::endl;
        bot.takeDamage(10);
    }
    printStatus(bot);

    std::cout << "\n--- ACTIONS WHEN DEAD ---" << std::endl;
    bot.attack("target");
    bot.beRepaired(10);

    std::cout << "\n--- HIGH FIVE ---" << std::endl;
    bot.highFivesGuys();

    return 0;
}
