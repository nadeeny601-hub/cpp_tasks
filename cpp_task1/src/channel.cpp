#include "../include/channel.h"


channel :: channel()
         { size=10;
           arr = new int [size];
           windex =0;
           rindex=0;
         }

channel::~channel()
         {delete[]arr;}

void channel::write(int data)
        { windex=windex%size;
          arr[windex]=data;
          windex++;  
        }      
int channel ::read()
        {rindex=rindex%size;
         int value = arr[rindex];
         rindex++;
         return value ;   
        }           

