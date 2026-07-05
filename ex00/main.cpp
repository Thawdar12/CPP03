#include "ClapTrap.hpp"

int main()
{
    std::cout << "\n===== Basic Actions Test =====\n" << std::endl;

    ClapTrap a("Alice");

    a.attack("Bandit");
    a.takeDamage(5); // hp-5
    a.beRepaired(3); // hp+3, ep-1

    std::cout << "\n===== Death Test =====\n" << std::endl;

    a.takeDamage(20); // hp-20
    a.attack("Bandit"); // cannot attack, no hp
    a.beRepaired(10); // cannot repair, no hp

    std::cout << "\n===== Energy Depletion (Attack) =====\n" << std::endl;

    ClapTrap b("Bob");

    for (int i = 0; i < 11; i++) // 11th time failed
        b.attack("Bandit");

    std::cout << "\n===== Energy Depletion (Repair) =====\n" << std::endl;

    ClapTrap c("Chan");

    for (int i = 0; i < 11; i++) // 11th time failed
        c.beRepaired(1);

    std::cout << "\n===== Copy Constructor Test =====\n" << std::endl;

    ClapTrap d("David");
    ClapTrap e(d);

    e.attack("Bandit");

    std::cout << "\n===== Copy Assignment Test =====\n" << std::endl;

    ClapTrap f("Frank");
    ClapTrap g("George");

    g = f;
    g.attack("Bandit");

    std::cout << "\n===== Self Assignment Test =====\n" << std::endl;

    f = f;
    f.attack("Bandit");

    return (0);
}
