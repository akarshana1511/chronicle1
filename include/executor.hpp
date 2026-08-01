#ifndef EXECUTOR_HPP
#define EXECUTOR_HPP

#include "command.hpp"
#include "WorldState.hpp"

void execute(Command cmd, WorldState &world);

#endif