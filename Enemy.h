#ifndef ENEMY_H
#define ENEMY_H
#include "character.h"

class Enemy : public Character {            // The character class for the big bad boss. 
    public:
        Enemy();                            // Only needs default constructor since there is only one enemy. 
};
#endif //ENEMY_H