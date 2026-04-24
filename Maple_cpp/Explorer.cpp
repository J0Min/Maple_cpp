#include "Explorer.h"

Explorer::Explorer(int _Max_HP, int _Max_MP, int damage, int defence, int speed)
    :Max_HP(_Max_HP),Max_MP(_Max_MP),HP(_Max_HP),MP(_Max_MP),attackDamage(damage),defence(defence),speed(speed),
    level(1),EXP(0)
{
    Max_EXP = level * 10;
}