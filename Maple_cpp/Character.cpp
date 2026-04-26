#include "Character.h"

Character::Character(int max_HP, int str, int def) 
: HP(max_HP),Max_HP(max_HP),STR(str),DEF(def)
{
    
}
int Character::Minus_HP(int amount)
{
    //방어력만큼 체력이 덜깍임
    int temp = amount - DEF;
        
    if (temp <= 0) temp = 0;
        
    HP -= (temp);
    return temp;
}
bool Character::isAlive()
{
    if (HP <= 0)
        return false;
    return true;
}