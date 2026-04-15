#ifndef WARRIOR_H
#define WARRIOR_H
#include "entity.h"

class Warrior : public Entity
{
    
public:
    static const int maxHP = 150;
    static const int maxStamina = 100;
    static const int maxMana = 10;
    static const int baseStrength = 70;
    static const int baseDefense = 70;
   Warrior() : Entity("Warrior", 1, maxHP, maxStamina, maxMana, baseStrength, baseDefense) {
   }
   void availableMoves() override;
   int classAbility() override;
    int attack() override;
    int specialAttack() override;
    void rest() override;
    
   
};

#endif // WARRIOR_H
