# ⚔️ RPG Battle Console Game

## Português

Um jogo de batalha em C++ que corre na consola. O jogador escolhe uma classe, dá um nome ao personagem, escolhe um inimigo e combate num sistema de turnos com habilidades únicas por classe.

## Funcionalidades:
* Escolha de classe com visualização de stats antes de confirmar
* 3 classes jogáveis — Warrior, Mage e Archer — cada uma com stats e habilidades únicas
* Sistema de nomes — o jogador dá nome ao seu personagem
* 3 inimigos — Goblin (Fácil), Orc (Médio), Dragon (Difícil)
* Sistema de batalha por turnos com ordem aleatória
* Moves disponíveis por turno: Attack, Special Attack, Class Ability, Rest, Use Potion
* IA do inimigo com movimentos aleatórios
* Inimigo usa Rest quando HP está baixo
* Aviso quando o HP do jogador está baixo
* Habilidades de classe com duração de 1 turno:
  - Warrior — Defend (+20 defense por 1 turno)
  - Mage — Magical Protection (+50 defense por 1 turno)
  - Archer — Arrow Precision (x2 strength no próximo ataque)
* Validação de Stamina e Mana antes de cada ação
* Sistema de dano com redução por defense

## Classes:
| Classe | HP | Stamina | Mana | Strength | Defense |
|--------|----|---------|------|----------|---------|
| Warrior | 150 | 100 | 10 | 70 | 70 |
| Mage | 80 | 150 | 110 | 35 | 25 |
| Archer | 100 | 150 | 50 | 50 | 50 |

## Este projeto é intermédio porque:
* Utiliza herança e polimorfismo (`Entity` → `Warrior`, `Mage`, `Archer`, `Monster`)
* Usa funções virtuais puras (`= 0`) na classe base
* Usa `std::unique_ptr` para gestão de memória
* Foi desenvolvido como prática de OOP e game logic

## Conceitos aplicados:
* Programação Orientada a Objetos (herança e polimorfismo)
* Funções virtuais puras (`virtual`, `override`, `= 0`)
* Smart pointers (`std::unique_ptr`)
* Estruturas de repetição (`while`)
* Condicionais (`if` / `else`, `switch`)
* Aleatoriedade (`rand`, `srand`, `time`)
* Validação de recursos (Stamina, Mana)

## Estrutura do projeto:
```
├── main.cpp          # Lógica do jogo e sistema de batalha
├── entity.h          # Classe base Entity
├── entity.cpp        # Implementação da classe base
├── Warrior.h / .cpp  # Classe Warrior
├── Mage.h / .cpp     # Classe Mage
├── Archer.h / .cpp   # Classe Archer
└── monster.h / .cpp  # Classe Monster
```

## Como correr:
1. Compilar: `g++ main.cpp entity.cpp Warrior.cpp Mage.cpp Archer.cpp monster.cpp -o rpg`
2. Executar: `rpg.exe`

---

## English

A C++ console-based RPG battle game. The player chooses a class, names their character, picks an enemy, and fights in a turn-based battle system with unique class abilities.

## Features:
* Class selection with stat preview before confirming
* 3 playable classes — Warrior, Mage, and Archer — each with unique stats and abilities
* Naming system — player names their character
* 3 enemies — Goblin (Easy), Orc (Medium), Dragon (Hard)
* Turn-based battle system with random turn order
* Available moves per turn: Attack, Special Attack, Class Ability, Rest, Use Potion
* Random enemy AI
* Enemy uses Rest when HP is low
* Warning when player HP is low
* 1-turn class abilities:
  - Warrior — Defend (+20 defense for 1 turn)
  - Mage — Magical Protection (+50 defense for 1 turn)
  - Archer — Arrow Precision (x2 strength on next attack)
* Stamina and Mana validation before each action
* Damage system with defense reduction

## Classes:
| Class | HP | Stamina | Mana | Strength | Defense |
|-------|----|---------|------|----------|---------|
| Warrior | 150 | 100 | 10 | 70 | 70 |
| Mage | 80 | 150 | 110 | 35 | 25 |
| Archer | 100 | 150 | 50 | 50 | 50 |

## This project is intermediate because:
* Uses inheritance and polymorphism (`Entity` → `Warrior`, `Mage`, `Archer`, `Monster`)
* Uses pure virtual functions (`= 0`) in the base class
* Uses `std::unique_ptr` for memory management
* Created as an OOP and game logic practice project

## Applied concepts:
* Object-Oriented Programming (inheritance and polymorphism)
* Pure virtual functions (`virtual`, `override`, `= 0`)
* Smart pointers (`std::unique_ptr`)
* Repetition structures (`while` loops)
* Conditionals (`if` / `else`, `switch`)
* Randomness (`rand`, `srand`, `time`)
* Resource validation (Stamina, Mana)

## Project Structure:
```
├── main.cpp          # Game logic and battle system
├── entity.h          # Base Entity class
├── entity.cpp        # Base class implementation
├── Warrior.h / .cpp  # Warrior class
├── Mage.h / .cpp     # Mage class
├── Archer.h / .cpp   # Archer class
└── monster.h / .cpp  # Monster class
```

## How to run:
1. Compile: `g++ main.cpp entity.cpp Warrior.cpp Mage.cpp Archer.cpp monster.cpp -o rpg`
2. Run: `rpg.exe`
