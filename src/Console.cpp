#include "application_state.hpp"
#include "command.hpp"
#include "WorldState.hpp"

AppState execute_command(InputBuffer &buff, WorldState &world)
{
    std::string cmd = buff.get_command();

    if (cmd.empty())
        return AppState::RUNNING;

    if (cmd[0] == '.')
    {
        if (cmd == ".quit")
        {
            return AppState::EXITING;
        }

        if (cmd == ".help")
        {
            std::cout << ".quit\n";
            std::cout << ".help\n";
            std::cout << ".version\n";
            std::cout << ".status\n";
            return AppState::RUNNING;
        }

        if (cmd == ".version")
        {
            std::cout << "Chronicle v0.1\n";
            return AppState::RUNNING;
        }

        if (cmd == ".status")
        {
            std::cout << "World: offline\n";
            return AppState::RUNNING;
        }

        std::cout << "Unknown command. Try .help\n";
        return AppState::UNKNOWN;
    }

    Command command;

    if (parseCommand(cmd, command))
    {
        execute(command, world);
    }

    return AppState::RUNNING;
}

void run_console()
{
    InputBuffer buff;
    WorldState world;
    std::string line;

    while (true)
    {
        std::cout << "ironhold> ";

        if (!std::getline(std::cin, line))
            break;

        buff.set_input(line);

        AppState state = execute_command(buff, world);

        if (state == AppState::EXITING)
            break;
    }
}