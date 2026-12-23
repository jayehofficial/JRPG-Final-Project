#include "Chemist.h"
#include <iostream>
using namespace std; 

Chemist::Chemist(){
    _charName = "Kel, The Mad Scientist"; 
    _charMaxHP = 100; 
    _charMaxMP = 100; 
    _charHP = 100; 
    _charMP = 100; 
    _charDEF = 10; 
    _charATK = 10; 
    _charMATK = 10; 
    _charLuck = 0.25f;
    _charEVA = 0.05f; 
}

void Chemist::mockery(){
    _charEVA = _charLuck; 
}

int Chemist::specials( Character& enemy ){
    while ( true ){
            cout << "~~>~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~>~~~~~~~~~~~~~~~~~" << endl;                          // Terminal UI
            cout << "     [1] Analyze (View all of Diabolo's stats- does not take up a turn) " << endl;
            cout << "     [2] Lucky Charm: 25MP (Increases your luck by 10%)" << endl;
            cout << "     [3] Mockery: 0MP (converts LUCK to EVA)" << endl;
            cout << "     [0] Exit Menu" << endl;
            cout << "~~~~~~~~~~~<~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~<~~~~~~" << endl;
            cout << "Select an action: ";
            int select;
            cin >> select;
        if ( select == 1 ){
            enemy.getStats(); 
            return 1;                                                                                // if returns 1, dont end player turn
        } else if ( select == 2){
            if ( getMP() >= 25 ){                                                                                     // do you have enough MP? 
                cout << getName() << " activates the lucky charm!" << endl << endl; 
                setMP(25);                              
                setLuck();
                return 2; 
            } else {
                cout << "Not enough MP... " << endl << endl; 
                return 1;
            }
        } else if ( select == 3 ){
            cout << getName() << " uses Mockery. EVA set to LUCK." << endl << endl;
            mockery(); 
            return 2;
        } else if ( select == 0 ){
            cout << "Returning... " << endl << endl; 
            return 1;
        } else {                                                                                                     //making sure a valid input is selected
                cout << "Invalid Input. Please type an integer value corresponding to an action." << endl; 
                cin.clear();                                                                                           // reset the fail state
                cin.ignore(1000, '\n');                                                                              // throw away the bad line
                select = -2;                                                                                          // set choice to an invalid but safe integer
        }
    }
}
