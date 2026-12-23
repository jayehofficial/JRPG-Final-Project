#include <iostream>                // For Player inputs and outputs for the console-based game
#include <fstream>                 // for tracking round progression.
#include <random>                  // to determine who Diabolo (enemy) will attack
#include <string>                  // for various character names
#include "character.h"            // broad parent class that holds all characters under a single array
#include "rpgFunctions.h"         // seperate file for various functions in order to keep them out of main
#include "Enemy.h"                // importing Boss Character Information
#include "Sorcerer.h"             // importing Ally 1 Character Information
#include "Medic.h"                // importing Ally 2 Character Information
#include "Paladin.h"              // importing Ally 3 Character Information 
#include "Chemist.h"              // importing Ally 4 Character Information 

using namespace std; 

int main(){

    Enemy Diabolo;                                               // Creating all entities...
    Sorcerer Lune; 
    Medic Koji;
    Paladin Urbosa; 
    Chemist Kel;
    ofstream log( "battle_log.txt" );                              // creating file log

    if ( log.fail() ){                                           // checking for any possible ofstream errors
        cerr << "Failed to open file." << endl; 
        return -1; 
    }

    Ally* party[4] = {&Lune, &Koji, &Urbosa, &Kel};                  // Array of party members for CPU targeting 

    bool gameState = true;                                               // gameState turns false if the boss is defeated or if the entire party is defeated. 
    cout << endl << "The final battle begins..." << endl;
    cout << "Your party faces " << Diabolo.getName() << " - " << Diabolo.getMaxHP() << " / " << Diabolo.getMaxHP() << " HP" << endl << endl;
    int turn = 0;                                                    // used as an index to determine who's turn it is. 
    int round = 0;                                                  // used for battle_log.txt

    while ( gameState == true ){
        if ( Diabolo.getHP() <= 0 ) {                                                                            // Print Victory!
            cout << "Congrats, you defeated Diabolo and restored peace to the lands!" << endl; 
            log << "Congrats, you defeated Diabolo and restored peace to the lands!" << endl; 
            gameState = false; 
        } else if ( Lune.getHP() <= 0 && Koji.getHP() <= 0 && Urbosa.getHP() <= 0 && Kel.getHP() <= 0 ){        // Print Defeat... (the whole party has no remaining HP)
            cout << "The entire party is down... the lands must fight another day no longer with your aid..." << endl;
            log << "The entire party is down... the lands must fight another day no longer with your aid..." << endl; 
            gameState = false;
        } else if ( turn == 0 ){                                         // Lune's Turn
            if ( Lune.getHP() > 0 ){
                string name = Lune.getName();
                menuSelect( Lune, name, Diabolo );
                turn++; 
            } else {
                cout << Lune.getName() << " is currently down..." << endl << endl;
                turn++;                                              // Skips to the next available ally
            }
        } else if ( turn == 1 ){                                     // Koji's turn 
            if ( Koji.getHP() > 0 ){
                string name = Koji.getName(); 
                menuSelect( Koji, name, Diabolo );
                turn++;
            } else {
                cout << Koji.getName() << " is currently down..." << endl << endl;
                turn++;
            }
        } else if ( turn == 3 ){                                       // Urbosa's turn 
            if ( Urbosa.getHP() > 0 ){
                string name = Urbosa.getName();
                menuSelect( Urbosa, name, Diabolo );
                turn++;
            } else {
                cout << Urbosa.getName() << " is currently down..." << endl << endl;
                turn++;
            }
        } else if ( turn == 4 ){                                       // Kel's turn
            if ( Kel.getHP() > 0 ){
                string name = Kel.getName();
                menuSelect( Kel, name, Diabolo ); 
                turn++; 
            } else {
                cout << Kel.getName() << " is currently down..." << endl << endl;
                turn++;
            }
        } else if ( turn == 2 || turn == 5 ){                                       // Diabolo's turn (not player operated)
            
            Ally* alive[4];                                                         // filter out a list for only those who are alive
            int aliveCount = 0;
            for ( Ally* a : party ){
                if ( a->getHP() > 0 ){
                    alive[aliveCount++] = a;
                }
            }

            random_device rd; 
            mt19937 mt( rd() );
            uniform_int_distribution<int> focus(0, aliveCount - 1);                  // randomly selecting who to attack 
            Character& victim = *alive[ focus(mt) ];
            

            int dmg = Diabolo.attack( victim );                                             // calculating damage
            int var = damageVariance();                                                 // variance to make damage slightly volitile
            cout << Diabolo.getName() << " unleashes a fury of attacks!" << endl; 
            
                if ( !dodge( victim ) ){
                    if ( luckRoll( Diabolo ) ){                                              // Diabolo crits the target
                        cout << victim.getName() << " suffers a critical hit!" << endl;
                        victim.setHP( dmg * 2, var ); 
                        cout << victim.getName() << " has " << victim.getHP() << " HP remaining." << endl;
                    } else {                                                                                       // diabolo hits
                        cout << victim.getName() << " is hit!" << endl; 
                        victim.setHP( dmg, var ); 
                        cout << victim.getName() << " has " << victim.getHP() << " HP remaining." << endl;
                    }
                } else {
                    cout << victim.getName() << " successfully avoided the attack!" << endl; 
                }
                
                if ( turn == 5 ){
                    turn = 0;                                                  // advances turn back to front of party 
                    round++;                                                  // a round is completed, marked in log
                    log << "Round " << round << " elapsed." << endl;
                } else {
                    turn++; 
                }
                cout << endl;
        }
    }

    log.close();           // close ofstream file

    return 0; 
}