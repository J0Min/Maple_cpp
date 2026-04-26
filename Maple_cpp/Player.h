#pragma once
#include <vector>
#include "Item.h"
using namespace std;

class Player
{
private:
    vector<Item> Inventory;
    int HP, Max_HP;
    int STR, DEF, LUK;

public:
    Player(int max_HP, int str, int def, int luk);
    ~Player(); //나중에 고려
    
    void Increase_HP(){ HP++; }
    void Increase_Max_HP(){ Max_HP++; }
    void Increase_STR(){STR++; }
    void Increase_DEF(){DEF++; }
    void Increase_LUK(){LUK++; }
    
    int Get_HP() const{ return HP; } 
    int Get_Max_HP() const{ return Max_HP; }
    int Get_STR() const{ return STR; }
    int Get_DEF() const{ return DEF; }
    int Get_LUK() const{ return LUK; }
};
