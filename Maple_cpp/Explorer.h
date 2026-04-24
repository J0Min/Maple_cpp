#pragma once

class Explorer
{
private:
    int EXP;
    int Max_EXP;
    int level;
    int HP, Max_HP;
    int MP, Max_MP;
    int attackDamage;
    int defence;
    int speed;

public:
    Explorer(int _Max_HP, int _Max_MP, int damage, int defence, int speed);
    int Get_EXP() const
    {
        return EXP;
    }
    int Get_Max_EXP() const
    {
        return Max_EXP;
    }
    int Get_level() const
    {
        return level;
    }
    int Get_hp() const
    {
        return HP;
    }
    int Get_max_hp() const
    {
        return Max_HP;
    }
    int Get_mp() const
    {
        return MP;
    }
    int Get_max_mp() const
    {
        return Max_MP;
    }
    int Get_speed() const
    {
        return speed;
    }
    int Get_defence() const
    {
        return defence;
    }
    int Get_attack_damage() const
    {
        return attackDamage;
    }
};
