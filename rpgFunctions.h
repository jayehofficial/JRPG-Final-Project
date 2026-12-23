#ifndef RPGFUNCTIONS_H
#define RPGFUNCTIONS_H
#include "character.h"
#include "Ally.h"
#include <string>

int damageVariance();                          // When a character attacks, add a slight variance to add an element of unpredictability to attacks. 
bool luckRoll(const Character& player );                            // Returns true if a crit is successful (luck stat greater than random number), false otherwise. 
bool dodge(const Character& player );                                // Returns true if a dodge is successful (EVA stat greater than random number), false otherwise. 
void menuSelect( Ally& player, std::string name, Character& target );            // When it is an ally's turn, allow them to select a variety of options. 

#endif //RPGFUNCTIONS_H