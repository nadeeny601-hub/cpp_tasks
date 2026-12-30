#pragma once
#include"ifeed.h"
class Lidar :public IFeed
{  public :
    void activate()override;
    void deactivate()override;
    void scan_env();



};