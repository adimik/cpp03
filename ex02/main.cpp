#include "FragTrap.hpp"
#include "ScavTrap.hpp"

int main() {
    FragTrap frag("Destroyer");
    
    frag.attack("target");
    frag.takeDamage(40);
    frag.beRepaired(25);
    frag.highFivesGuys();

    ScavTrap scav("Protector");
    scav.attack("enemy");
    scav.guardGate();

    FragTrap frag2("Bomber");
    frag2.highFivesGuys();
    frag2.takeDamage(120);
    
    return 0;
}
