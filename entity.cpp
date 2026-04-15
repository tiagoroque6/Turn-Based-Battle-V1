#include "Entity.h"
#include <iostream>

Entity::Entity(std::string name, int level, int maxHP, int maxStamina, int maxMana, int strength, int defense): name(name), level(level), maxHP(maxHP), maxStamina(maxStamina), maxMana(maxMana), baseStrength(strength), baseDefense(defense) {
        HP = maxHP;
        Stamina = maxStamina;
        Mana = maxMana;
        this->strength = baseStrength;
        this->defense = baseDefense;
    }



void Entity::usePotion() {
    if(HP + 15 > maxHP) {
        HP = maxHP;
    } else {
        HP += 15;
    }
}

void Entity::getAttacked(int damage) {
    int actualDamage = damage*(1- (defense/100.0));
    if (actualDamage < 0) {
        actualDamage = 0;
    }
    HP -= actualDamage;
}

void Entity::displayStats(int maxHP, int maxStamina, int maxMana, int baseStrength, int baseDefense) {
    std::cout << "HP: " << maxHP << std::endl;
    std::cout << "Stamina: " << maxStamina << std::endl;
    std::cout << "Mana: " << maxMana << std::endl;
    std::cout << "Strength: " << baseStrength << std::endl;
    std::cout << "Defense: " << baseDefense << std::endl;
}
