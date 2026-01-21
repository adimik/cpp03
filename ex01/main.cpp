#include "ScavTrap.hpp"

int main() {
    ScavTrap guard("Guardian");
    
    guard.attack("intruder");
    guard.takeDamage(30);
    guard.beRepaired(20);
    guard.guardGate();

    ScavTrap guard2("Sentinel");
    guard2.attack("enemy");
    guard2.takeDamage(150);
    guard2.guardGate();

    return 0;
}