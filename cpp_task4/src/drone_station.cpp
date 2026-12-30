#include"drone_station.h"
#include"lidar.h"
#include"camera.h"
#include"mic.h"
#include<utility>
#include<memory>



void Drone_station::register_feed (std::unique_ptr<IFeed> p)
{
    ptr=std::move(p);
}

void  Drone_station::activate()
{

ptr->activate();

}

void  Drone_station::deactivate()
{

ptr->deactivate();

}

void Drone_station::viewfeed()
{
    auto *x =dynamic_cast<Lidar*>(ptr.get());
    if (x!=nullptr)
    {
        x->scan_env();
        return ;
    }

    auto *y =dynamic_cast<Camera*>(ptr.get());
    if (y!=nullptr)
    {
    y->play_feed();
    return ;
    }

    auto *z =dynamic_cast<Mic*>(ptr.get());
    if (z!=nullptr)
    {
    z->play_sound();
    return ;
    }

}