#include "Sorcerer.h"
#include <iostream>
#include "rpgFunctions.h"

using namespace std; 

Sorcerer::Sorcerer(){
    _charName = "Lune, The Sorcerer Supreme"; 
    _charMaxHP = 85; 
    _charMaxMP = 200; 
    _charHP = 85; 
    _charMP = 200; 
    _charDEF = 10; 
    _charATK = 5; 
    _charMATK = 20; 
    _charLuck = 0.25f;
    _charEVA = 0.05f;
}

void Sorcerer::setMpMax(){          // For [2] of Sorcerer only. 
    _charMP = _charMaxMP;
}

int Sorcerer::specials( Character& enemy ){
        while ( true ){
            cout << "~~>~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~>~~~~~~~~~~~~~~~~~" << endl; 
            cout << "     [1] Fireball: 75MP (Use your magic attack stat for more powerful damage) " << endl;
            cout << "     [2] Conjure: 0MP (Restore up to 25MP at the expense of ending your turn)" << endl;
            cout << "     [0] Exit Menu" << endl;
            cout << "~~~~~~~~~~~<~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~<~~~~~~" << endl;
            cout << "Select an action: ";
            int select;
            cin >> select;
        if ( select == 1 ){
            if ( getMP() >= 75 ){                                                                                     // do you have enough MP? 
                cout << endl << getName() << " unleashes a magical strike!" << endl; 
                setMP(75);
                int var = damageVariance(); 
                enemy.setHP( mAttack(enemy) * 2, var - 10 );
                cout << enemy.getName() << " has " << enemy.getHP() << " HP remaining." << endl << endl;
                return 2;  
            } else {
                cout << "Not enough MP... " << endl << endl; 
                return 1;
            }
        } else if ( select == 2 ){
            if ( getMP() + 25 > getMaxMP() ){
                cout << getName() << " restored to max MP!" << endl << endl;
                setMpMax();
                return 2;
            } else {
                cout << getName() << " restored 25MP!" << endl << endl; 
                setMP(-25);
                return 2;
            }
        } else if ( select == 0 ){
            cout << "Returning... " << endl << endl; 
            return 1;                                                                                          // return back to main menu
        } else {                                                                                                     //making sure a valid input is selected
                cout << "Invalid Input. Please type an integer value corresponding to an action." << endl; 
                cin.clear();                                                                                           // reset the fail state
                cin.ignore(1000, '\n');                                                                              // throw away the bad line
                select = -2;                                                                                          // set choice to an invalid but safe integer
        }
    }
}