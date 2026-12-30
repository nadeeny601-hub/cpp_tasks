#pragma once 
#include<iostream>
#include "Icommbus.h"

class uart :public Icommbus
{ 
    public :
    void send(int data) override
    {
        std::cout<< data <<"uart"<<std::endl;
    }
    uart( const uart & )=default;
    uart( uart &&)=default;
    uart()=default ;
    ~uart()=default ;



};