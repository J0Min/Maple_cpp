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
    int LUK, gold;

public:
    Player(int max_HP,int gold) : Character(max_HP), LUK(1), gold(gold){};
    Player(int max_HP, int str = 1, int def = 1, int luk = 1, int gold = 0)
    :Character(max_HP,str,def),LUK(luk), gold(gold) {};
    
    void Increase_LUK(){LUK++;};
    
    ~Player() = default; //나중에 고려
    
    // void Increase_HP(){ HP++; } //이 거 수정 필요
    
};
