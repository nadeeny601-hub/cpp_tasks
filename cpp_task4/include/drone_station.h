#pragma once
#include "ifeed.h"
#include<memory>


class Drone_station
{ private :
     std::unique_ptr<IFeed> ptr ;

    public:

    void register_feed(std::unique_ptr<IFeed> p);
    void activate();
    void deactivate();
    void viewfeed();

};