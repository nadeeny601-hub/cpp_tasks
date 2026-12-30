#pragma once
#include"ifeed.h"
class Camera :public IFeed
{  public :
    void activate()override;
    void deactivate()override;
    void play_feed();



};