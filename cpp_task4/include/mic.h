#pragma once
#include"ifeed.h"
class Mic :public IFeed
{  public :
    void activate()override;
    void deactivate()override;
    void play_sound();



};