#pragma once
#include "Player.h"
#include "Item.h"
#include "Enemy.h"
#include <iostream>
#include "CHaracter.h"

class Print
{
public:
    void Run();
    void EndPrint();
    void Fight(Player& _player);
    void PrintLine();
    void PrintStore(Player& _player);
    void PrintStatus(Player& _player);
    bool CountingGold(Player& _player);
};
