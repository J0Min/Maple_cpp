#include "Print.h"

void Print::Run()
{
    Player _player(500,1,1,1);
    int inputNum;
    
    while (_player.isAlive())
    {
        cin >> inputNum;
        cout<<"inputNum: "<<inputNum<< '\n';
        
        _player.Minus_HP(inputNum);
        cout<<"남은 체력 : " << _player.Get_HP() << '\n';
    }
    
    EndPrint();
}

void Print::EndPrint()
{
    cout<<"고생하셨습니다."<<'\n';
}
