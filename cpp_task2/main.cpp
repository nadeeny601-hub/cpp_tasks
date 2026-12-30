#include "Dataprovider.h"
#include "uart.h"
#include "spi.h"
#include "ethernet.h"

int main()
{
   Dataprovider D;
   uart U ;
   spi S ;
   ethernet E ;
   D.Register (&U);
   D.Register (&S);
   D.Register(&E);
   D.broadcast(5); 
}