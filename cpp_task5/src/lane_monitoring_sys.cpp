#include "lane_monitoring_sys.h"



lane_monitoring_sys::lane_monitoring_sys ( double x)
{

threashold=x;
detection_rule = [x](int y)
{ 
return y>x ;
};

}

 std::function<bool(int)> lane_monitoring_sys :: getter ()
{  return detection_rule ;
}