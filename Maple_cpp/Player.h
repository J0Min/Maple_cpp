#pragma once

#include <iostream>
#include <vector>

#include "Item.h"
#include "Character.h"


using namespace std;

class Player:public Character 
{
private:
    vector<Item> Inventory;

public:
    Player(int max_HP) : Character(max_HP){};
    Player(int max_HP, int str = 1, int def = 1, int luk = 1)
    :Character(max_HP,str,def,luk){};
    
    
    
    ~Player() = default; //나중에 고려
    
    // void Increase_HP(){ HP++; } //이 거 수정 필요
    
};
