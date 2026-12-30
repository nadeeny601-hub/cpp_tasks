#pragma once 
#include<vector>
#include "Icommbus.h"


class Dataprovider 
{
private :
std::vector<Icommbus*> comms ;
public :
    void Register( Icommbus* commbusptr)
    { 
        comms.emplace_back(commbusptr);

    }
    
    void broadcast (int data)
    { 
        for(int i =0 ; i< comms.size();i++)
        {
            comms[i]->send(data);
        }
    }

};