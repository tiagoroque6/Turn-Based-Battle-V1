#include "Monster.h"



// void Monster::defend() {
//     Stamina-=10;
//     defense*=1.2;
// }

int Monster::attack() {
    Stamina -= 15;
    return strength * 0.3;
}


int Monster::specialAttack() {
    Stamina -= 30;
    return strength * 0.4;
}


void Monster::rest() {}
   