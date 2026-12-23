#include <iostream>
#include "character.h"
#include "rpgFunctions.h"

Character::Character(){
    _charName = "Blank Character"; 
    _charMaxHP = 100; 
    _charMaxMP = 100; 
    _charHP = 100; 
    _charMP = 100; 
    _charDEF = 10; 
    _charATK = 10; 
    _charMATK = 10; 
    _charLuck = 0.25f;
    _charEVA = 0.05f; 
}

int Character::attack( Character& target ) const {          // attack dmg is determined by the attack stat multiplied by ten, then subtracted by targets defense
    int dmg = (_charATK * 10) - target._charDEF;
    return dmg;
}

int Character::mAttack( Character& target ) const {           // same calculation but with the magic attack stat instead of the standard one
    int dmg = (_charMATK * 10) - target._charDEF;
    return dmg;
}

// GETTERS -----------------------------------------------------------------------------------------------------------------------------------------

std::string Character::getName() const {                        
    return _charName;
}

int Character::getDEF() const {
    return _charDEF;
}

int Character::getHP() const {
    return _charHP; 
}

int Character::getMaxHP() const {
    return _charMaxHP;
}

int Character::getMP() const {
    return _charMP;
}

int Character::getMaxMP() const {
    return _charMaxMP;
}

int Character::getAttack() const {
    return _charATK; 
}

int Character::getMATK() const {
    return _charMATK; 
}

float Character::getLuck() const {
    return _charLuck;
}

float Character::getEVA() const {
    return _charEVA; 
}

void Character::getStats() const {                                                   // special getter that displays all stats as a terminal HUD
    std::cout << "-----*-----*-----*-----*-----*-----*-----" << std::endl
    << "HP: " << _charHP << " / " << _charMaxHP << std::endl
    << "MP: " << _charMP << " / " << _charMaxMP << std::endl
    << "ATK: " << _charATK << std::endl
    << "DEF: " << _charDEF << std::endl
    << "Luck: " << _charLuck * 100 << "%" << std::endl
    << "Evasion: " << _charEVA * 100 << "%" << std::endl
    << "-----*-----*-----*-----*-----*-----*-----" << std::endl;
}

// SETTERS ---------------------------------------------------------------------------------------------------------------------------------------------------------

void Character::setHP( int dmg, int var ){      // HP - dmg (+-) variance
    _charHP = _charHP - dmg + var;
}

void Character::setMP( int dmg ){              // MP - input 
    _charMP = _charMP - dmg; 
}

void Character::setDEF( int set ){      // set defense to whatever integer is passed
    _charDEF = set; 
}

void Character::setDEF(){            // adds twenty to defense
    _charDEF = 20 + _charDEF; 
}

void Character::setMax(){            // sets HP to MAX
    _charHP = _charMaxHP; 
}

void Character::setLuck(){           // increase luck by 10%
    _charLuck += 0.1f; 
}