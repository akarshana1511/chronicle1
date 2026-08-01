#include "executor.hpp"
#include "command.hpp"
#include <iostream>

void execute(Command cmd, WorldState &world)
{
    if (cmd.type == CommandType::SPAWN_PLAYER)
    {
        bool found = false;

        for (size_t i = 0; i < world.players.size(); i++)
        {
            if (world.players[i].id == cmd.player.id)
            {
                found = true;
                break;
            }
        }

        if (found)
        {
            std::cout << "Error: Player ID already exists.\n";
            return;
        }

        world.players.push_back(cmd.player);
        std::cout << "Spawned.\n";
    }

    else if (cmd.type == CommandType::LIST_PLAYERS)
    {
        for (size_t i = 0; i < world.players.size(); i++)
        {
            std::cout << "[" << world.players[i].id << "] "
                      << world.players[i].name
                      << " <" << world.players[i].mail << ">\n";
        }

        std::cout << world.players.size() << " entities.\n";
    }
}