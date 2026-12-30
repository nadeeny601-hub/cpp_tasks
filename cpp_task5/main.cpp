#include <lane_monitoring_sys.h>
#include<vector>
#include <algorithm>
#include <iostream>
int main ()
{
std::vector<float>readings={-1,-0.7,0.3,0.2,-0.1};
lane_monitoring_sys l(0.5);
int x = std::count_if(readings.begin(),readings.end(),l.getter());
std::cout<<x ;








return 0 ;    
}