#include "Archer.h"
#include <iostream>


void Archer::availableMoves(){
    std::cout << "1. Attack  (-15 stamina, " << strength*0.2 << " damage)" << std::endl;
    std::cout << "2. Special Attack (-25 stamina, " << strength*0.3 << " damage)" << std::endl;
    std::cout << "3. Arrow Precision (-20 stamina, -10 Mana, Next attack deals x2 damage)" << std::endl;
    std::cout << "4. Rest (+20 stamina, +5 Mana, skip turn)" << std::endl;
    std::cout << "5. Use Potion (+15 HP, skip turn)" << std::endl;
}


int Archer::classAbility() {
    if (Stamina < 10 || Mana < 10) {
        std::cout << "Not enough Stamina or Mana!" << std::endl;
        return 500;
    }
    Stamina -= 20;
    Mana -= 10;
    strength *= 2;
    return 1;

}

void Archer::rest() {
    if(Stamina+20 > maxStamina) {
        Stamina = maxStamina;
    } else {
        Stamina += 20;
    }
    if(Mana+5 > maxMana) {
        Mana = maxMana;
    } else {
        Mana += 5;
    }
}

int Archer::attack() {
    if (Stamina < 15) {
        std::cout << "Not enough Stamina!" << std::endl;
        return 500;
    }
    Stamina -= 15;
    return strength * 0.2;
}


int Archer::specialAttack() {
    if (Stamina < 25) {
        std::cout << "Not enough Stamina!" << std::endl;
        return 500;
    }
    Stamina -= 25;
    return strength * 0.3;
}