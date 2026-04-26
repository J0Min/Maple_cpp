#pragma once
#include "Item.h"

class LUK_Item : public Item
{
public:
    virtual void IncreaseStatus(int amount) override;
};
