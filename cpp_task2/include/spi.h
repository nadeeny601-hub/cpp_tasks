#pragma once 
#include<iostream>
#include "Icommbus.h"

class spi :public Icommbus
{ 
    public :
    void send(int data)override
    {
        std::cout<< data <<"spi"<< std::endl;
    }

    spi( const spi & )=default;
    spi( spi &&)=default;
    spi()=default ;
    ~spi()=default ;





};