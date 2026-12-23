#include "Paladin.h"
#include "rpgFunctions.h"
#include <iostream> 

using namespace std; 

Paladin::Paladin(){
    _charName = "Urbosa, Commander of Elysium"; 
    _charMaxHP = 200; 
    _charMaxMP = 50; 
    _charHP = 200; 
    _charMP = 50; 
    _charDEF = 15; 
    _charATK = 20; 
    _charMATK = 5; 
    _charLuck = 0.15f;
    _charEVA = 0.05f;
}

void Paladin::boostATK(){                        // for paladin skill [2], increase attack by 5. 
    _charATK += 5;
}

int Paladin::specials( Character& enemy ){
    while ( true ){
            cout << "~~>~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~>~~~~~~~~~~~~~~~~~" << endl; 
            cout << "     [1] Berserker Strike (Sacrifice 55 HP for incredible damage that can't miss) " << endl;
            cout << "     [2] Bulk Up: 10MP (End your turn to gain a small, but permanent, attack boost)" << endl;
            cout << "     [0] Exit Menu" << endl;
            cout << "~~~~~~~~~~~<~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~<~~~~~~" << endl;
            cout << "Select an action: ";
            int select;
            cin >> select;
        if ( select == 1 ){
            cout << endl << getName() << " unleashes an incredible strike!" << endl; 
            int var = damageVariance(); 
            enemy.setHP( attack(enemy) * 2, var );                                                     // same effects as a crit 
            cout << enemy.getName() << " has " << enemy.getHP() << " HP remaining." << endl;
            setHP(55, 0);                                                                             // deal 50 dmg to self
            cout << getName() << " took impact damage with " << getHP() << " HP remaining." << endl << endl; 
            return 2;                                                                                // return 2 ends the player turn 
        } else if ( select == 2 ){
            if ( getMP() >= 10 ){
                cout << getName() << " bulked up! Attack Boosted!" << endl << endl;
                setMP(10);
                boostATK(); 
                return 2;
            } else {
                cout << "Not enough MP... " << endl << endl;
                return 1;
            }
        } else if ( select == 0 ){
            cout << "Returning... " << endl << endl; 
            return 1;                                                                               // return back to main menu
        } else {                                                                                                     //making sure a valid input is selected
                cout << "Invalid Input. Please type an integer value corresponding to an action." << endl; 
                cin.clear();                                                                                           // reset the fail state
                cin.ignore(1000, '\n');                                                                              // throw away the bad line
                select = -2;                                                                                          // set choice to an invalid but safe integer
        }
    }
}