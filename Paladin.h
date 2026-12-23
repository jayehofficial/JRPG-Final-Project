#ifndef PALADIN_H   
#define PALADIN_H
#include "Ally.h"

class Paladin : public Ally {                          // A playable class that excels at skillful tactics and physical strength. 
    public:    
        Paladin(); 
        int specials( Character& enemy ) override; 
    private:
        void boostATK();
};

#endif //PALADIN_H