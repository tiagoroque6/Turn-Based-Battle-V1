#include "Mage.h"
#include <iostream>


void Mage::availableMoves(){
    std::cout << "1. Attack  (-10 stamina, " << strength*0.2 << " damage)" << std::endl;
    std::cout << "2. Special Attack (-20 stamina, " << strength*0.3 << " damage)" << std::endl;
    std::cout << "3. Magical Protection (-35 Mana, +50 defense for 1 turn)" << std::endl;
    std::cout << "4. Rest (+10 stamina, +15 Mana, skip turn)" << std::endl;
    std::cout << "5. Use Potion (+15 HP, skip turn)" << std::endl;
    
}


int Mage::classAbility() {
    if (Mana < 35) {
        std::cout << "Not enough Mana!" << std::endl;
        return 500;
    }
    Mana-=35;
    defense += 50;
    return 0;

}

void Mage::rest() {
    if(Stamina+10 > maxStamina) {
        Stamina = maxStamina;
    } else {
        Stamina += 10;
    }
    if(Mana+15 > maxMana) {
        Mana = maxMana;
    } else {
        Mana += 15;
    }
}

int Mage::attack() {
    if (Stamina < 10) {
        std::cout << "Not enough Stamina!" << std::endl;
        return 500;
    }
    Stamina -= 10;
    return strength * 0.2;
}


int Mage::specialAttack() {
    if (Stamina < 20) {
        std::cout << "Not enough Stamina!" << std::endl;
        return 500;
    }
    Stamina -= 20;
    return strength * 0.3;
}