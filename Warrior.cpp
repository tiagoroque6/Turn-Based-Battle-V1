#include "Warrior.h"
#include <iostream>

void Warrior::availableMoves(){
    std::cout << "1. Attack  (-15 stamina, " << strength*0.2 << " damage)" << std::endl;
    std::cout << "2. Special Attack (-30 stamina, " << strength*0.3 << " damage)" << std::endl;
    std::cout << "3. Defend (-10 stamina, +20 defense for 1 turn)" << std::endl;
    std::cout << "4. Rest (+20 stamina, skip turn)" << std::endl;
    std::cout << "5. Use Potion (+15 HP, skip turn)" << std::endl;
    
}
int Warrior::classAbility() {
    if (Stamina < 10) {
        std::cout << "Not enough Stamina!" << std::endl;
        return 500;
    }
    Stamina-=10;
    defense+=20;
    return 0;
}

int Warrior::attack() {
    if (Stamina < 15) {
        std::cout << "Not enough Stamina!" << std::endl;
        return 500;
    }
    Stamina -= 15;
    return strength * 0.2;
}


int Warrior::specialAttack() {
    if (Stamina < 30) {
        std::cout << "Not enough Stamina!" << std::endl;
        return 500;
    }
    Stamina -= 30;
    return strength * 0.3;
}
   
void Warrior::rest() {
    if(Stamina+20 > maxStamina) {
        Stamina = maxStamina;
    } else {
        Stamina += 20;
    }
}



