#pragma once
#include "Item.h"

class HP_Item : public Item
{
public:
    virtual void IncreaseStatus(int amount) override;
};
