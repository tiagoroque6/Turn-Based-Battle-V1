#ifndef ARCHER_H
#define ARCHER_H
#include "entity.h"

class Archer : public Entity
{

public:
    static const int maxHP = 100;
    static const int maxStamina = 150;
    static const int maxMana = 50;
    static const int baseStrength = 50;
    static const int baseDefense = 50;
   Archer() : Entity("Archer", 1, maxHP, maxStamina, maxMana, baseStrength, baseDefense) {
   }
   void availableMoves() override;
   int classAbility() override;
   void rest() override;
    int attack() override;
    int specialAttack() override;
};

#endif // ARCHER_H
