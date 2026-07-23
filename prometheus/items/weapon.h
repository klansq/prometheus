#pragma once

#include <string>
#include <iostream>
#include <stdexcept>
#include "item.h"
using namespace std;

enum class WeaponType {
    Handgun,
    Rifle,
    Shotgun,
    Magnum,
    SMG,
    Melee
};

inline WeaponType stringToWeaponType(const string& typeStr) {
    if (typeStr == "handgun") return WeaponType::Handgun;
    if (typeStr == "rifle") return WeaponType::Rifle;
    if (typeStr == "shotgun") return WeaponType::Shotgun;
    if (typeStr == "magnum") return WeaponType::Magnum;
    if (typeStr == "smg") return WeaponType::SMG;
    if (typeStr == "melee") return WeaponType::Melee;

    throw invalid_argument("Unknown weapon type " + typeStr);
}

inline string determineWeaponSlot(WeaponType type) {
    if (type == WeaponType::Handgun || type == WeaponType::Magnum) {
        return "secondary";
    }
    if (type == WeaponType::Rifle || type == WeaponType::Shotgun || type == WeaponType::SMG) {
        return "primary";
    }
    if (type == WeaponType::Melee) {
        return "melee";
    }
    return "none";
}

class Weapon : public Item {
    public: 
        Weapon(const string& name, const string& type) 
            : Item(name), weaponType(stringToWeaponType(type)) {}
        virtual ~Weapon() = default;

        // getters / setter
        WeaponType getType() const { return weaponType; }
        const string getName() const { return name; }
        virtual double getDamage() const = 0;

        // methods


    protected:
        Weapon(const string& name, WeaponType type) 
            : Item(name, determineWeaponSlot(type)), weaponType(type) {}
            
        WeaponType weaponType;
};
