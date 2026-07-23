#pragma once

#include <iostream>
#include <string>
#include <vector>
#include "../items/item.h"
using namespace std;

class Character {
    public:
        Character(const string& name, double health) 
            : name(name), health(health) {
                for (size_t i = 0; i < 3; i++) {
                    weaponInventory[i] = nullptr;
                }
            }
        ~Character() {
            for (size_t i = 0; i < 3; i++) {
                if (weaponInventory[i] != nullptr) {
                    delete weaponInventory[i];
                }
            }

            for (Item* item : itemInventory) {
                delete item;
            } itemInventory.clear();
        }

        // methods
        // weapon inventory methods 
        void pickupWeapon(Item* item) {
            if (item == nullptr) return;

            string targetSlot = item->getItemSlot();
            int slotIndex = -1;

            if (targetSlot == "primary") {
                slotIndex = 0;
            } else if (targetSlot == "secondary") {
                slotIndex = 1;
            } else if (targetSlot == "melee") {
                slotIndex = 2;
            } else {
                cout << "Error: " << item->getName();
                return;
            }

            if (weaponInventory[slotIndex] != nullptr) {
                cout << "[SWAPPED] " << weaponInventory[slotIndex]->getName() << " with " 
                    << item->getName() << endl;
                delete weaponInventory[slotIndex];
            }

            weaponInventory[slotIndex] = item;
            cout << name << " equipped " << item->getName() << " in Slot " << slotIndex << endl; 
        }

        void showWeaponInventory() {
            size_t index = 0;
            for (Item* item : weaponInventory) {
                cout << item->getName() << " at slot " << index << endl;
                index++; 
            }
        }
        // use item

        // itemInventory: add items (with max capacity slot -> each item has a capacity)
        // use item
        // showInventory


        // health regen
        // body armour pickup?

    private:
        string name;
        double health;
        Item* weaponInventory[3];
        vector<Item*> itemInventory;

};