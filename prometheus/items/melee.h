#pragma once

#include <iostream>
#include "weapon.h"
using namespace std;

class Melee : public Weapon {
    public:
        Melee(const string& name, const string& type, double baseDamage, int maxDurability, bool fixable)
            : Weapon(name, type), baseDamage(baseDamage), maxDurability(maxDurability), fixable(fixable) {}
        ~Melee() = default;
        
        // getter / setter
        bool meleeExists() const { return currentDurability > 0; }
        void subtractMelee10() { currentDurability = meleeExists() ? currentDurability -= 10 : 0; }

        // methods
        void fixMelee() { // MMC fix knife?
            if (fixable) {
                currentDurability = maxDurability;
            }
        }

        double getDamage() const override { return baseDamage; }


    private:
        double baseDamage;
        int maxDurability;
        int currentDurability;
        bool fixable;
};