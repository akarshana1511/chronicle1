#include "application_state.hpp"

InputBuffer::InputBuffer() : history_count(0) {}

void InputBuffer::set_input(std::string input) {
    size_t start = input.find_first_not_of(" \t\r\n");
    if (start == std::string::npos) {
        ip_buff = "";
        return;
    }
    size_t end = input.find_last_not_of(" \t\r\n");
    ip_buff = input.substr(start, end - start + 1);
    
    if (!ip_buff.empty()) {
        history_count++;
    }
}

std::string InputBuffer::get_command() {
    return ip_buff;
}

int InputBuffer::get_history_length() {
    return history_count;
}

bool InputBuffer::empty() {
    return ip_buff.empty();
}
