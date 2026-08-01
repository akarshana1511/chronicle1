#include "command.hpp"
#include <sstream>
#include <iostream>

bool parseCommand(std::string input, Command &cmd)
{
    std::stringstream ss(input);

    std::string word;

    ss >> word;

    if (word == "SPAWN")
    {
        ss >> word;

        if (word != "PLAYER")
        {
            std::cout << "Syntax Error\n";
            return false;
        }

        cmd.type = CommandType::SPAWN_PLAYER;

        ss >> cmd.player.id;
        ss >> cmd.player.name;
        ss >> cmd.player.mail;

        if (cmd.player.id <= 0)
        {
            std::cout << "Error: ID must be positive.\n";
            return false;
        }

        if (cmd.player.name.length() > 32)
        {
            std::cout << "Error: username too long.\n";
            return false;
        }

        if (cmd.player.mail.length() > 255)
        {
            std::cout << "Error: email too long.\n";
            return false;
        }
        

        return true;
    }

    if (word == "LIST")
    {
        ss >> word;

        if (word == "PLAYERS")
        {
            cmd.type = CommandType::LIST_PLAYERS;
            return true;
        }
    }

    cmd.type = CommandType::INVALID;
    std::cout << "Syntax Error\n";
    return false;
}