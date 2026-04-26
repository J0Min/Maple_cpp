#pragma once

#include <iostream>
#include <vector>

#include "Item.h"
#include "Character.h"
#include <string>

using namespace std;

class Player:public Character 
{
private:
    vector<string> Inventory;
    int LUK, gold;

public:
    Player(int max_HP,int gold) : Character(max_HP), LUK(1), gold(gold){};
    Player(int max_HP, int str = 1, int def = 1, int luk = 1, int gold = 0)
    :Character(max_HP,str,def),LUK(luk), gold(gold) {};
    
    void Increase_LUK()
    {
        LUK++;
        Inventory.push_back("LUK");
        cout<<"Add LUK"<<endl;
    };
    void Increase_HP() override
    {
        Character::Increase_HP();
        Inventory.push_back("HP");
        cout<<"Add HP"<<endl;
    }
    void Increase_Max_HP() override
    {
        Character::Increase_Max_HP();
        Inventory.push_back("Max_HP");
        cout<<"Add Max_HP"<<endl;
    }
    void Increase_STR() override
    {
        Character::Increase_STR();
        Inventory.push_back("STR");
        cout<<"Add STR"<<endl;
    }
    void Increase_DEF() override
    {
        Character::Increase_DEF();
        Inventory.push_back("DEF");
        cout<<"Add DEF"<<endl;
    }
    void Increase_Gold(int amount)
    {
        gold += amount;
    }
    int Get_Gold()
    {
        return gold;       
    }
    void Decrease_Gold(int amount)
    {
        gold -= amount;
    }
    
    ~Player() = default; //나중에 고려
    
    // void Increase_HP(){ HP++; } //이 거 수정 필요
    int findStatus(string status)
    {
        int num = 0;
        for (string s : Inventory)
        {
            if (s == status) num++;
        }
        return num;
    }
};
