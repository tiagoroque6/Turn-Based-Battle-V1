#ifndef ENTITY_H
#define ENTITY_H
#include <string>

class Entity
{
protected:
    std::string name;
    int level;
    int maxHP;
    int HP;
    int maxStamina;
    int Stamina;
    int maxMana;
    int Mana;
    int baseStrength;
    int strength;
    int baseDefense;
    int defense;
public:
    Entity(std::string name, int level, int maxHP, int maxStamina, int maxMana, int strength, int defense);
    virtual ~Entity() = default;
    virtual int classAbility() = 0;
    void ChangeName(std::string newName) {name = newName;}
    int getHP() const { return HP;}
    std::string getName() const {return name;}
    int getStamina() const {return Stamina;}
    int getMana() const {return Mana;}
    void defenseOver(){
        defense = baseDefense;
    }
    void strengthOver(){
        strength = baseStrength;
    }
    virtual void rest() = 0;
    void usePotion();
    virtual int attack() = 0;
    virtual int specialAttack() = 0;
    void getAttacked(int damage);
    virtual void availableMoves() = 0;
    
    static void displayStats(int , int , int , int , int );
};

#endif // ENTITY_H
