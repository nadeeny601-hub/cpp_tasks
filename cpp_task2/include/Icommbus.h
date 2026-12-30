#pragma once 
class Icommbus
{ public:
    virtual void send (int)=0;
    virtual ~Icommbus()=default;

};