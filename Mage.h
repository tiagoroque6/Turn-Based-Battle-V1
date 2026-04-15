#ifndef MAGE_H
#define MAGE_H
#include "entity.h"

class Mage : public Entity
{

public:
    static const int maxHP = 80;
static const int maxStamina = 150;
static const int maxMana = 110;
static const int baseStrength = 35;
static const int baseDefense = 25;
   Mage() : Entity("Mage", 1, maxHP, maxStamina, maxMana, baseStrength, baseDefense) {
   }
   void availableMoves() override;
   int classAbility() override;
    void rest() override;
     int attack() override;
     int specialAttack() override;
};

#endif // MAGE_H
