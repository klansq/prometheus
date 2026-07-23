#pragma once

#include <iostream>
#include <string>
using namespace std;

class Enemy {
    public:
        Enemy(const string& name, float health) : name(name), health(health) {}
    protected:
        string name;
        float health;
};