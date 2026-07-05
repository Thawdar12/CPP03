#include "FragTrap.hpp"

int main()
{
    {
        std::cout << "\n========== FragTrap Basic Test ==========\n" << std::endl;

        FragTrap frag("Fraggy");

        frag.attack("Bandit");
        frag.takeDamage(30);
        frag.beRepaired(20);
        frag.highFivesGuys();

        std::cout << "\nLeaving Basic Test...\n" << std::endl;
    }

    {
        std::cout << "\n========== Energy Depletion ==========\n" << std::endl;

        FragTrap energy("Energy");

        // 100 EP -> 100 successful attacks
        // 101st should fail
        for (int i = 0; i < 101; i++)
            energy.attack("Bandit");

        std::cout << "\nLeaving Energy Test...\n" << std::endl;
    }

    {
        std::cout << "\n========== Death Test ==========\n" << std::endl;

        FragTrap dead("Dead");

        dead.takeDamage(200);
        dead.attack("Bandit");
        dead.beRepaired(10);
        dead.highFivesGuys();

        std::cout << "\nLeaving Death Test...\n" << std::endl;
    }

    {
        std::cout << "\n========== Copy Constructor ==========\n" << std::endl;

        FragTrap original("Original");
        FragTrap copy(original);

        copy.attack("Enemy");
        copy.highFivesGuys();

        std::cout << "\nLeaving Copy Constructor Test...\n" << std::endl;
    }

    {
        std::cout << "\n========== Copy Assignment ==========\n" << std::endl;

        FragTrap alpha("Alpha");
        FragTrap beta("Beta");

        beta = alpha;

        beta.attack("Enemy");
        beta.highFivesGuys();

        std::cout << "\nLeaving Copy Assignment Test...\n" << std::endl;
    }

    {
        std::cout << "\n========== Self Assignment ==========\n" << std::endl;

        FragTrap self("Self");

        self = self;
        self.attack("Enemy");
        self.highFivesGuys();

        std::cout << "\nLeaving Self Assignment Test...\n" << std::endl;
    }

    std::cout << "\n========== End of Program ==========\n" << std::endl;

    return 0;
}