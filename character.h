#ifndef CHARACTER_H
#define CHARACTER_H     

#include <string> 

class Character {                                        // a character is an abstract class that all other classes inherit from 
    public:
        Character(); 
        virtual ~Character() = default; 

        int attack( Character& target ) const; 
        int mAttack( Character& target ) const;

        // GETTERS
        std::string getName() const;
        int getMaxHP() const; 
        int getHP() const; 
        int getMP() const; 
        int getMaxMP() const; 
        int getDEF() const; 
        int getAttack() const; 
        int getMATK() const; 
        float getLuck() const; 
        float getEVA() const; 
        void getStats() const;

        // SETTERS
        void setHP( int dmg, int var ); 
        void setMP( int dmg); 
        void setDEF( int set);
        void setDEF();
        void setMax(); 
        void setLuck(); 

    protected: 
        std::string _charName;               // What is the characters name?
        int _charMaxHP;                     // What is the characters maximum health points (HP)? 
        int _charMaxMP;                    // What is the characters maximum magic points (MP)?
        int _charHP;                      // What is the characters current HP? 
        int _charMP;                     // What is the characters current MP?
        int _charDEF;                   // What is the characters current Defense? 
        int _charATK;                  // What is the characters current attack?
        int _charMATK;                // What is the characters current magic attack?
        float _charLuck;             // What is the characters chance to crit (double dmg)? 
        float _charEVA;             // What is the characters chance to dodge? 
};

#endif // CHARACTER_H