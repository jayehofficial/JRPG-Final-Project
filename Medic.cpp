#include "Medic.h"
#include <iostream>
#include "rpgFunctions.h"

using namespace std;

Medic::Medic(){
    _charName = "Koji, The Clerical Prodigy"; 
    _charMaxHP = 100; 
    _charMaxMP = 150; 
    _charHP = 100; 
    _charMP = 150; 
    _charDEF = 15; 
    _charATK = 2; 
    _charMATK = 10; 
    _charLuck = 0.20f;
    _charEVA = 0.07f;
}

int Medic::specials( Character& enemy ){
        while ( true ){
            cout << "~~>~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~>~~~~~~~~~~~~~~~~~" << endl; 
            cout << "     [1] Dissolve: 50MP (reduce enemy DEF to 0)" << endl;
            cout << "     [2] Restoration: 25MP (heal yourself for up to 50HP)" << endl;
            cout << "     [0] Exit Menu" << endl;
            cout << "~~~~~~~~~~~<~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~<~~~~~~" << endl;
            cout << "Select an action: ";
            int select;
            cin >> select;
        if ( select == 1 ){
            if ( getMP() >= 50 ){                                                                                     // do you have enough MP? 
                cout << enemy.getName() << " lost all defensive stats!" << endl << endl; 
                setMP(50);
                enemy.setDEF(0);
                return 2; 
            } else {
                cout << "Not enough MP... " << endl << endl; 
                return 1;
            }
        } else if ( select == 2 ){
            if ( getMP() >= 25 ){                                                                                     // do you have enough MP? 
                setMP(25);
                if ( getHP() + 50 > getMaxHP() ){                                                                  // if HP goes above maximum health, clamp to max
                    setMax();
                } else {
                    setHP(-50, 0);                                                                                // otherwise heal 50HP ( deal -50 dmg to yourself )
                }
                cout << getName() << " healed up to " << getHP() << " HP." << endl << endl; 
                return 2; 
            } else {
                cout << "Not enough MP... " << endl << endl; 
                return 1;
            }
        } else if ( select == 0 ){
            cout << "Returning... " << endl << endl; 
            return 1;                                                                                               // return back to main menu
        } else {                                                                                                     //making sure a valid input is selected
                cout << "Invalid Input. Please type an integer value corresponding to an action." << endl; 
                cin.clear();                                                                                           // reset the fail state
                cin.ignore(1000, '\n');                                                                              // throw away the bad line
                select = -2;                                                                                          // set choice to an invalid but safe integer
        }
    }
} 