#pragma once

#include <iostream>
#include <string>
using namespace std; 

class Item {
    public:
        Item(const string& name, const string& slot = "none") 
            : name(name), itemSlot(slot) {}
        virtual ~Item() = default;

        const string& getItemSlot() const { return itemSlot; }
        const string& getName() const { return name; }

        
    protected:
        string name;
        string itemSlot;
};