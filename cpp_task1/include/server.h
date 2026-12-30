#pragma once
#include "channel.h"

typedef enum 
{
    speed,
    temp,
    rpm,
    number_of_channels
}channel_ID;


class server 
{
private : 
channel channels [number_of_channels];


public: 
server();
void writee(chnnel_ID,int data);
channel*connect(channel_ID ch);

};