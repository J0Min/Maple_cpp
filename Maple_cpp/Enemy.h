#pragma once
#include "Character.h"

class Enemy:public Character
{

private:
    int gold;
    
public:
    virtual void Dead() override;
};
