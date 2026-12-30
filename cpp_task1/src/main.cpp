#include "../include/channel.h"
#include <iostream>
int main ()
{ channel c;
    c.write(5);
    int x= c.read();
    std::cout <<x;


   
    

}
