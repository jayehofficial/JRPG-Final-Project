#ifndef ALLY_H
#define ALLY_H
#include "character.h"


class Ally : public Character {                                        // Allies are (abstract) playable characters without a specified class
    public:
        Ally();
        virtual int specials( Character& enemy ) = 0; 
};

#endif //ALLY_H