#include "entity.hpp"
#include <cstring>

void Entity::serialize(Player player,char *buffer)
{
    memset(buffer,0,ENTITY_size);
    int id=player.id;
    memcpy(buffer,&id,4);
    strncpy(buffer+4,player.name.c_str(),32);
    strncpy(buffer+36,player.mail.c_str(),32);

}


Player Entity::deserialize(char *buffer)
{
    Player player;
    memcpy(&player.id,buffer,4);
    player.name=std::string(buffer+4);
    player.mail=std::string(buffer+36);
    return player;
}