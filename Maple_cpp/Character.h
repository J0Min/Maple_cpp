#pragma once

#include <iostream>
using namespace std;

class Character
{
private:
    int HP, Max_HP;
    int STR, DEF;
    //LUK;

public:
    Character(int max_HP, int str = 1, int def = 1);

    virtual void Increase_HP(){ HP++; } //이 거 수정 필요
    virtual void Increase_Max_HP(){ Max_HP++; }
    virtual void Increase_STR(){STR++; }
    virtual void Increase_DEF(){DEF++; }
    //void Increase_LUK(){LUK++; }
    
    int Get_HP() const{ return HP; } 
    int Get_Max_HP() const{ return Max_HP; }
    int Get_STR() const{ return STR; }
    int Get_DEF() const{ return DEF; }
    //int Get_LUK() const{ return LUK; }
    
    int Minus_HP(int amount)
    {
        //방어력만큼 체력이 덜깍임
        int temp = amount - DEF;
        
        if (temp <= 0) temp = 0;
        
        HP -= (temp);
        return temp;
        // if (!isAlive())
        // {
        //     Dead();
        // }
    }
    bool isAlive()
    {
        if (HP <= 0)
            return false;
        return true;
    }
    
    virtual void Dead()
    {
        cout << "Dead" << endl;
    }
};
