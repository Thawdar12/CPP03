#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
    {
        std::cout << "\n========== ClapTrap Test ==========\n" << std::endl;

        ClapTrap alice("Alice");

        alice.attack("Bandit");
        alice.takeDamage(5);
        alice.beRepaired(3);

        std::cout << "\nLeaving ClapTrap Test...\n" << std::endl;
    }

    {
        std::cout << "\n========== ScavTrap Basic Test ==========\n" << std::endl;

        ScavTrap guardian("Guardian");

        guardian.attack("Bandit");
        guardian.takeDamage(30);
        guardian.beRepaired(20);
        guardian.guardGate();

        std::cout << "\nLeaving ScavTrap Basic Test...\n" << std::endl;
    }

    {
        std::cout << "\n========== Energy Depletion ==========\n" << std::endl;

        ScavTrap energy("Energy");

        for (int i = 0; i < 51; i++)
            energy.attack("Bandit");

        std::cout << "\nLeaving Energy Test...\n" << std::endl;
    }

    {
        std::cout << "\n========== Death Test ==========\n" << std::endl;

        ScavTrap dead("Dead");

        dead.takeDamage(200);
        dead.attack("Bandit");
        dead.beRepaired(10);
        dead.guardGate();

        std::cout << "\nLeaving Death Test...\n" << std::endl;
    }

    {
        std::cout << "\n========== Copy Constructor ==========\n" << std::endl;

        ScavTrap original("Original");
        ScavTrap copy(original);

        copy.attack("Enemy");
        copy.guardGate();

        std::cout << "\nLeaving Copy Constructor Test...\n" << std::endl;
    }

    {
        std::cout << "\n========== Copy Assignment ==========\n" << std::endl;

        ScavTrap alpha("Alpha");
        ScavTrap beta("Beta");

        beta = alpha;

        beta.attack("Enemy");
        beta.guardGate();

        std::cout << "\nLeaving Copy Assignment Test...\n" << std::endl;
    }

    {
        std::cout << "\n========== Self Assignment ==========\n" << std::endl;

        ScavTrap self("Self");

        self = self;
        self.attack("Enemy");

        std::cout << "\nLeaving Self Assignment Test...\n" << std::endl;
    }

    std::cout << "\n========== End of Program ==========\n" << std::endl;

    return 0;
}