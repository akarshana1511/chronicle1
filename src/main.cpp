#include "application_state.hpp"
#include <iostream>
#include <string>

AppState execute_command(const InputBuffer& buffer) {
    const std::string& cmd = buffer.get_command();

    if (cmd.empty()) {
        return AppState::RUNNING;
    }

    if (cmd[0] == '.') {
        if (cmd == ".quit") {
            return AppState::EXITING;
        } 
        if (cmd == ".help") {
            std::cout << ".quit\tShow down the world engine\n"
                      << ".help\tShow this message\n"
                      << ".version\tShow engine version\n"
                      << ".status\tShow world status\n";
            return AppState::RUNNING;
        } 
        if (cmd == ".version") {
            std::cout << "Chronicle v0.1 — Ironhold World Engine\n";
            return AppState::RUNNING;
        } 
        if (cmd == ".status") {
            std::cout << "World: offline\n";
            return AppState::RUNNING;
        }
        
        std::cout << "Unrecognized system command. Try .help\n";
        return AppState::UNKNOWN;
    }

    std::cout << "[World command queued: " << cmd << "]\n";
    return AppState::RUNNING;
}

int main() {
    InputBuffer input_handler;
    std::string line;

    while (true) {
        std::cout << "ironhold> " << std::flush;
        
        if (!std::getline(std::cin, line)) {
            break;
        }

        input_handler.set_input(line);
        AppState state = execute_command(input_handler);

        if (state == AppState::EXITING) {
            break;
        }
    }

    return 0;
}
