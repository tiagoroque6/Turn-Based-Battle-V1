#include "Warrior.h"
#include "Mage.h"
#include "Archer.h"
#include "entity.h"
#include "monster.h"
#include <iostream>
#include <memory>
#include <ctime>
using namespace std;
int main() {
    std::unique_ptr<Entity> player;
    int choice;
    bool confirmed = false;
while(confirmed == false) {
    cout << "-----------------------------" << endl;
    cout << "Choose your Class:" << endl;
    cout << "1. Warrior" << endl;
    cout << "2. Mage" << endl;
    cout << "3. Archer" << endl;
    cin >> choice;
    switch(choice) {
        case 1:
            Warrior::displayStats(Warrior::maxHP, Warrior::maxStamina, Warrior::maxMana, Warrior::baseStrength, Warrior::baseDefense);
            cout << "Are you sure?" << endl << "1->Yes, 0->No" << endl;
            cin >> choice;
            if(choice == 1) {
                player = std::make_unique<Warrior>();
                cout << "You chose Warrior!" << endl;
                confirmed = true;
                break;
            } else if(choice == 0) {
                break;
            }
            cout << "Invalid choice!" << endl;
            break;
        case 2:
            Mage::displayStats(Mage::maxHP, Mage::maxStamina, Mage::maxMana, Mage::baseStrength, Mage::baseDefense);
            cout << "Are you sure?" << endl << "1->Yes, 0->No" << endl;
            cin >> choice;
            if(choice == 1) {
                player = std::make_unique<Mage>();
                cout << "You chose Mage!" << endl;
                confirmed = true;
                break;
            } else if(choice == 0) {
                break;
            }
            cout << "Invalid choice!" << endl;
            break;
        case 3:
            Archer::displayStats(Archer::maxHP, Archer::maxStamina, Archer::maxMana, Archer::baseStrength, Archer::baseDefense);
            cout << "Are you sure?" << endl << "1->Yes, 0->No" << endl;
            cin >> choice;
            if(choice == 1) {
                cout << "You chose Archer!" << endl;
                player = std::make_unique<Archer>();
                confirmed = true;
                break;
            } else if(choice == 0) {
                break;
            }
            cout << "Invalid choice!" << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
            break;
    }
}
    cout << "Your adventure begins now!" << endl;
    cout << "-----------------------------" << endl;
    cout << "Whats your name?" << endl;
    string playerName;
    cin >> playerName;
    player->ChangeName(playerName);
    cout << "Welcome " << playerName << endl;
    confirmed = false;
    std::unique_ptr<Monster> enemy;
    while (confirmed == false) {
        cout << "-----------------------------" << endl;
        cout << "Wich Enemy do you want to fight?" << endl;
        cout << "1. Goblin - Easy" << endl;
        cout << "2. Orc - Medium" << endl;
        cout << "3. Dragon - Hard" << endl;
        choice = 0;
        cin >> choice;
        if (choice == 1) {
        enemy = std::make_unique<Monster>("Goblin", 1, 50, 30, 0, 20, 10);
        cout << "You chose to fight a Goblin!" << endl;
        confirmed = true;
    } else if (choice == 2) {
        enemy = std::make_unique<Monster>("Orc", 1, 100, 50, 0, 40, 20);
        cout << "You chose to fight an Orc!" << endl;
        confirmed = true;
    } else if (choice == 3) {
        enemy = std::make_unique<Monster>("Dragon", 1, 200, 100, 0, 80, 50);
        cout << "You chose to fight a Dragon!" << endl;
        confirmed = true;
    } else {
        cout << "Invalid choice!" << endl;
    }
    }
    srand(time(0));
    int who_starts = rand() %2;
    int monster_turn = rand() %3;
    int isOver = 0;
    int result{};
    if (who_starts == 0) {
        cout << "You start the battle!" << endl;
    } else {
        cout << enemy->getName() << " starts the battle!" << endl;
        if(monster_turn == 0) {
            cout << enemy->getName() << " uses Attack!" << endl;
            player->getAttacked(enemy->attack());
            cout << "You have " << player->getHP() << " HP left!" << endl;
        } else if(monster_turn == 1) {
            cout << enemy->getName() << " uses Special Attack!" << endl;
            player->getAttacked(enemy->specialAttack());
            cout << "You have " << player->getHP() << " HP left!" << endl;
        } else {
            cout << enemy->getName() << " uses Defend!" << endl;
            enemy->defend();
        }
    }
    while(player->getHP() > 0 && enemy->getHP() > 0) {
        
            
        cout << "-----------------------------" << endl;
        cout << "Your turn!" << endl;
        if (player->getHP() < 30) {
            cout << "Your HP is low!" << endl;
        }
        if (isOver == 3) {
            cout << "Your class ability is over!" << endl;
            player->defenseOver();
        }
        if (isOver == 2) {
            cout << "Your class ability is over!" << endl;
            player->strengthOver();
        }
        if(isOver == 1) {
            isOver++;
        }
        cout << player->getName() << " - HP: " << player->getHP() << " Stamina: " << player->getStamina() << " Mana: " << player->getMana() << endl;

        player->availableMoves();
        std::cin >> choice;
        switch(choice) {
                case 1:
                    std::cout << "You chose to Attack!" << std::endl;
                    result = player->attack();
                    if (result == 500) 
                        continue;
                    enemy->getAttacked(result);
                    break;
                case 2:
                    std::cout << "You chose to Special Attack!" << std::endl;
                    result = player->specialAttack();
                    if (result == 500)
                        continue;
                    enemy->getAttacked(result);
                    break;
                case 3:
                    std::cout << "You chose to use your class ability!" << std::endl;
                    result = player->classAbility();
                    if (result == 1) 
                        isOver = 1;
                    else if (result == 0)
                        isOver = 3;
                    if (result == 500) 
                        continue;
                    break;
                case 4:
                    std::cout << "You chose to Rest!" << std::endl;
                    player->rest();
                    break;
                case 5:
                    std::cout << "You chose to Use Potion!" << std::endl;
                    player->usePotion();
                    break;
                default:
                    std::cout << "Invalid choice!" << std::endl;
                    break;
            }
        if(enemy->getHP() <= 0) {
            cout << "You defeated the " << enemy->getName() << "!" << endl;
            break;
        }
        cout << enemy->getName() << " has " << enemy->getHP() << " HP left!" << endl;
        monster_turn = rand() %3;
        if(monster_turn == 0) {
            cout << enemy->getName() << " uses Attack!" << endl;
            player->getAttacked(enemy->attack());
        } else if(monster_turn == 1) {
            cout << enemy->getName() << " uses Special Attack!" << endl;
            player->getAttacked(enemy->specialAttack());
        } else {
            cout << enemy->getName() << " uses Defend!" << endl;
            enemy->defend();
        }
        cout << "You have " << player->getHP() << " HP left!" << endl;
        if(player->getHP() <= 0) {
            cout << "You were defeated by the " << enemy->getName() << "!" << endl;
            break;
        }
    }
    return 0;
}