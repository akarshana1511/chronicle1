#include "application_state.hpp"
#include <iostream>
#include <string>

AppState execute_command(InputBuffer& buff) {
    std::string cmd = buff.get_command();
    if (cmd.empty()) {
        return AppState::RUNNING;
    }
    if (cmd[0] == '.') {
        if (cmd == ".quit") {
            return AppState::EXITING;
        }
        if (cmd == ".help") {
            std::cout << ".quit\tShut down the world engine\n"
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

void run_console() {
    InputBuffer ip;
    std::string line;
    while (true) {
        std::cout << "ironhold> " << std::flush;
        if (!std::getline(std::cin, line)) {
            break;
        }
        ip.set_input(line);
        AppState state = execute_command(ip);
        if (state == AppState::EXITING) {
            break;
        }
    }
}
