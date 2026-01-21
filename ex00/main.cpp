#include "ClapTrap.hpp"

int main() {
    ClapTrap bob("Bob");
    ClapTrap alice("Alice");

    bob.attack("Alice");
    alice.takeDamage(0);
    alice.beRepaired(5);

    for (int i = 0; i < 12; i++)
        bob.attack("target");

    alice.takeDamage(8);
    alice.beRepaired(3);
    alice.takeDamage(15);
    alice.attack("someone");

    return 0;
}
