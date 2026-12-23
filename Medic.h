#ifndef MEDIC_H
#define MEDIC_H
#include "Ally.h"

class Medic : public Ally {                     // A playable class that excels at keeping the party alive.
    public:
        Medic(); 
        int specials( Character& enemy ) override;
};

#endif // MEDIC_H