
#include "../include/server.h"

server::server()
{

}

channel* server::connect(channel_ID id)
{
    if (id < SPEED || id >= NUMBER_OF_CHANNELS)
    {
        return nullptr;
    }

    return &channels[id];
}

void server::write(channel_ID id, int data)
{
    if (id < SPEED || id >= NUMBER_OF_CHANNELS)
    {
        return;
    }

    channels[id].write(data);
}
