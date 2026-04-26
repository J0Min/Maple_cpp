#pragma once

#include <iostream>

using namespace std;

class Character
{
private:
    int HP, Max_HP;
    int STR, DEF;

public:
    Character(int max_HP, int str = 1, int def = 1);

    virtual void Increase_HP(){ HP++; } //이 거 수정 필요
    virtual void Increase_Max_HP(){ Max_HP++; }
    virtual void Increase_STR(){STR++; }
    virtual void Increase_DEF(){DEF++; }
    
    int Get_HP() const{ return HP; } 
    int Get_Max_HP() const{ return Max_HP; }
    int Get_STR() const{ return STR; }
    int Get_DEF() const{ return DEF; }
    
    int Minus_HP(int amount);
    bool isAlive();
};
