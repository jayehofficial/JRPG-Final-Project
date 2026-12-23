#ifndef SORCERER_H
#define SORCERER_H
#include "Ally.h"

class Sorcerer : public Ally {            // A playable class that excells at attacking with the power of magic. 
    public:
        Sorcerer(); 
        int specials( Character& enemy ) override; 
    private: 
        void setMpMax();
};

#endif // SORCERER_H