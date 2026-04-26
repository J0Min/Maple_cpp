#pragma once
#include "Character.h"

class Enemy:public Character
{

private:
    int gold;
    
public:
    Enemy(int hp, int str, int def, int gold)
        : Character(hp,str,def),gold(gold)
    {
        
    };
    virtual void Dead() override;
    int Get_Gold() const{ return gold; }
};
