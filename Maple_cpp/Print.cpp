#include "Print.h"
//#include<windows.h>



void Print::Run()

{
    //system("pause");
    
    Player _player(500,25,1,1);
    int inputNum;
    
    while (_player.isAlive())
    {
        cout<<"1. 전투\n2. 상점\n3. 현황\n4. 종료\n";
        cin>>inputNum;
        system("cls");
        if (inputNum == 1)
        {
            Fight(_player);
        }else if (inputNum == 2)
        {
            PrintStore(_player);
            system("cls");
        }else if (inputNum == 3)
        {
            PrintStatus(_player);
        }else if (inputNum == 4)
        {
            return;
        }
    }
    EndPrint();
}

void Print::EndPrint()
{
    cout<<"고생하셨습니다."<<'\n';
}


void Print::Fight(Player& _player)
{
    
    int inputNum;
    
    Enemy* _enemy = new Enemy(50,100,1,50);
    cout<<"새로운 적이 나타났다"<<'\n';
    
    while (_player.isAlive() && _enemy->isAlive())
    {
        
        //현재 체력
        cout<<"내 체력: "<<_player.Get_HP()<<"\n";
        cout<<"적 체력: "<<_enemy->Get_HP()<<"\n";
        
        cout<<"1. 공격\n2. 도망\n ";
        cin>>inputNum;
        system("cls");
        
        if (inputNum == 1)
        {
            cout<<"공격"<<'\n';
            cout<<"플레이어의 "<<_enemy->Minus_HP(_player.Get_STR())<<"공격 \n";
            
            cout<<"적의 "<<_player.Minus_HP(_enemy->Get_STR())<<"공격 \n";
            PrintLine();
        }else if (inputNum == 2)
        {
            cout<<"도망 쳤다"<<'\n';
            break;
        }
    }
    if (!_enemy->isAlive()) _player.Increase_Gold(_enemy->Get_Gold());
    delete(_enemy);
    system("pause");
    system("cls");
}

void Print::PrintLine()
{
    cout<<"==============================\n";
}

void Print::PrintStore(Player& _player)
{
    int inputNum;
    bool ing = true;
    while (ing)
    {
        cout<<"현재 골드: "<<_player.Get_Gold()<<'\n';
        cout<<"모든 가격 30 "<<'\n';
        cout<<"1. 무기\n2. 방어구\n3. 운\n4. 체력\n5. 돌아가기\n";
        
        cin>>inputNum;
        if (inputNum >= 1 && inputNum <= 4)
        {
            if (!CountingGold(_player))
            {
                cout<<"현재 소지금이 부족합니다.\n";
                continue;
            }
            switch (inputNum)
                {
                case 1:
                    _player.Increase_STR();
                    break;
                case 2: 
                    _player.Increase_DEF();
                    break;
                case 3: 
                    _player.Increase_LUK();
                    break;
                case 4: 
                    _player.Increase_Max_HP();
                    break;
            }
            _player.Decrease_Gold(30);
        }else if (inputNum == 5)
        {
            ing = false;
            break;
        }

    }
}

void Print::PrintStatus(Player& _player)
{
    cout<<"추가된 스탯"<<'\n';
    cout<<"STR: "<<_player.findStatus("STR")<<'\t';
    cout<<"DEF: "<<_player.findStatus("DEF")<<'\n';
    cout<<"LUK: "<<_player.findStatus("LUK")<<'\t';
    cout<<"HP: "<<_player.findStatus("HP")<<'\n';
    cout<<"현재 골드: "<<_player.Get_Gold()<<'\n';
    system("pause");
    system("cls");
}

bool Print::CountingGold(Player& _player)
{
    if(_player.Get_Gold() >= 30)
    {
        return true;
    }else
    {
        return false;
    }
}