#ifndef ENTITY_HPP
#define ENTITY_HPP

#include "player.hpp"


const int ENTITY_SIZE=291

class Entity
{
    public: 
        static void serialize(Player player,char *buffer);
        static Player deserialize(char *buffer)

}
#endif