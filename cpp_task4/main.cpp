#include"drone_station.h"
#include "camera.h"
#include "mic.h"
#include "ifeed.h"
#include "lidar.h"
#include<memory>

int main()
{
    Drone_station d1;
    std::unique_ptr<IFeed>p1=std::make_unique<Mic>();
    d1.register_feed(std::move(p1));
    d1.activate();
    d1.deactivate();
    d1.viewfeed();


    return 0;
}