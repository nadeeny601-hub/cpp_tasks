#pragma once 
#include<iostream>
#include "Icommbus.h"

class ethernet :public Icommbus
{ 
    public :
    void send (int data)override
    {
        std::cout<< data <<"ethernet"<< std::endl;
    }

    ethernet()=default ;
    ethernet( const ethernet & )=default;
    ethernet ( ethernet &&)=default;
    ~ethernet()=default; 

    



};