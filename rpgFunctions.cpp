#include <iostream>
#include <random>
#include "rpgFunctions.h"
#include "character.h"

using namespace std; 

int damageVariance(){                                      // adds or subtracts anywhere from -3 to 3 off an attack. 
    random_device rd; 
    mt19937 mt( rd() ); 
    uniform_int_distribution<int> variance(-3 , 3); 
    int var = variance(mt);
    return var; 
}

bool luckRoll(const Character& player ){                      // generates a random number, if the character's luck stat is higher, deal a crit
    random_device rd;
    mt19937 mt( rd() );
    uniform_real_distribution<float> luck(0.f, 1.f);
    float charLuck = player.getLuck();
    if ( charLuck > luck(mt) ){
        return true; 
    } else {
        return false; 
    }
}

bool dodge(const Character& player ){                            // generates a random number, if the character's EVA stat is higher, dodge
    random_device rd;
    mt19937 mt( rd() );
    uniform_real_distribution<float> dodge(0.f, 1.f);
    float charEVA = player.getEVA(); 
    if ( charEVA > dodge(mt) ){
        return true;
    } else {
        return false; 
    }
}

void menuSelect( Ally& player, string name, Character& target ){
    cout << "Current Turn: " << name << endl;

    while ( true ){                                            // Loops until a valid arguement is entered
        cout << "[1] Attack" << endl;                         // if the user selects 1, preform a basic attack
        cout << "[2] Defend" << endl;                         // if the user selects 2, take a defensive stance (temporarily doubles characters defense)
        cout << "[3] View Stats" << endl;                     // if the user selects 3, print a unique getter that displays all stats.
        cout << "[4] Special Attacks " << endl;               // if the user selects 4, print a list of unique player actions 
        cout << "Select an action: ";  
        int choice; 
        cin >> choice;
        if ( choice == 1 ){
            cout << name << " attacks!" << endl; 
            if ( dodge( target ) ){                          // if dodge is successful, no damage is dealt. 
                cout << name << " misses!" << endl; 
            } else {                                         // Otherwise, damage is dealt. 
                if ( luckRoll( player ) ){                   // if crit is successful, deal double damage.
                    cout << name << " crits!" << endl;
                    int var = damageVariance();
                    target.setHP(player.attack(target) * 2, var );
                    cout << target.getName() << " has " << target.getHP() << " HP remaining." << endl;
                } else {                                                                                         // Otherwise, deal standard damage. 
                    int var = damageVariance();
                    target.setHP(player.attack(target), var );
                    cout << target.getName() << " has " << target.getHP() << " HP remaining." << endl; 
                }
            }
            cout << endl; 
            break;                                                                   // only end turn if an 'action' is taken. Invalid input or viewing your stats do not count as actions. 
        } else if ( choice == 2 ){
            cout << name << " braces! Defense Doubled!" << endl << endl; 
            player.setDEF(); 
            break;
        } else if ( choice == 3 ){
            player.getStats();
        } else if ( choice == 4 ){
            int result = player.specials( target );
            if ( result == 2 ){
                break;
            }
        } else {                                                                                                     //making sure a valid input is selected
            cout << "Invalid Input. Please type an integer value corresponding to an action." << endl; 
            cin.clear();                                                                                           // reset the fail state
            cin.ignore(1000, '\n');                                                                              // throw away the bad line
            choice = -1;                                                                                          // set choice to an invalid but safe integer
        }
    }
}