#ifndef CHEMIST_H
#define CHEMIST_H
#include "Ally.h"

class Chemist : public Ally {             // A playable class that excels at creating trinkets of varies effects, adapting to the party's needs.
    public:
        Chemist(); 
        int specials( Character& enemy ) override;
    private:
        void mockery(); 
};

#endif // CHEMIST_H