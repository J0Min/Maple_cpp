#pragma once
#include "Item.h"

class DEF_Item : public Item
{
public:
    virtual void IncreaseStatus(int amount) override;
};
