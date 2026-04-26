#pragma once
#include <iostream>

#include "Player.h"
#include "Enemy.h"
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
