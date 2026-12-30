#pragma once

class IFeed 
{ public :
  virtual void activate()=0;
  virtual void deactivate()=0;
  
  virtual ~IFeed()=default;;


};