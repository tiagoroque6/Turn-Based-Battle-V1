#ifndef MONSTER_H
#define MONSTER_H
#include "entity.h"

class Monster : public Entity
{

public:
   Monster(std::string name, int level, int maxHP, int maxStamina, int maxMana, int strength, int defense) : Entity(name, level, maxHP, maxStamina, maxMana, strength, defense) {
      HP = maxHP;
      Stamina = maxStamina;
      Mana = maxMana;
   }
   void defend() {};
   int attack() override;
   int specialAttack() override;
   void availableMoves() override{};
   int classAbility() override {
       return 0;
   }
   void rest() override {}
};

#endif // MONSTER_H
