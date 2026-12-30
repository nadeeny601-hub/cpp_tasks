
#pragma once
#include<functional>


class lane_monitoring_sys
{private :
    double threashold ;
    std::function<bool(double)> detection_rule ;

 public :
 lane_monitoring_sys (double x);   
  std::function<bool(int)> getter ();








};