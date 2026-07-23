#pragma once

#include <iostream>
#include "Weapon.h"
using namespace std;

class Gun : public Weapon {
    public:
        Gun(const string& name, const string& type, double power, int ammoCapacity = 0) 
            : Weapon(name, type), power(power), totalReservedAmmoAmount(0) {
                if (ammoCapacity == 0) {
                    switch (weaponType) {
                        case WeaponType::Handgun:
                            this->ammoCapacity = 12; // USP .45 ACP
                            break;
                        case WeaponType::Magnum:
                            this->ammoCapacity = 6; // Model 29 .44 
                            break;
                        case WeaponType::Rifle:
                            this->ammoCapacity = 30; // HK416 .45
                            break;
                        case WeaponType::Shotgun:
                            this->ammoCapacity = 6; // Remington 870 
                            break;
                        case WeaponType::SMG:
                            this->ammoCapacity = 25; // UMP .45 ACP
                            break;
                        default:
                            break;
                    }
                } else {
                    this->ammoCapacity = ammoCapacity;
                }
                this->currentMagazineAmmoAmount = this->ammoCapacity; 
            }
        ~Gun() = default;

        // getter / setter
        int getCurrentMagazineAmount() const { return currentMagazineAmmoAmount; }
        bool canFire() const { return currentMagazineAmmoAmount >= 1; }

        // OVERRIDED methods
        double getDamage() const override { return power * 100; } 

        // methods 
        void reload() {
            if (totalReservedAmmoAmount >= ammoCapacity) {
                currentMagazineAmmoAmount = ammoCapacity;
                totalReservedAmmoAmount -= ammoCapacity;
            } else {
                currentMagazineAmmoAmount = totalReservedAmmoAmount;
                totalReservedAmmoAmount = 0;
            }
        }

        void fire() {
           if (canFire()) {
                currentMagazineAmmoAmount--; 
           } 
        }

        void addBullets(int amount) { totalReservedAmmoAmount += amount; }


    private:
        int power;
        int ammoCapacity;
        int currentMagazineAmmoAmount;
        int totalReservedAmmoAmount;
};  
