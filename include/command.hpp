#ifndef COMMAND_HPP
#define COMMAND_HPP

#include "player.hpp"

enum class CommandType
{
    SPAWN_PLAYER,
    LIST_PLAYERS,
    INVALID
};

struct Command
{
    CommandType type;
    Player player;
};

bool parseCommand(std::string input, Command &cmd);
#endif