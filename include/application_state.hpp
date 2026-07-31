#ifndef APPLICATION_STATE_HPP
#define APPLICATION_STATE_HPP

#include <string>
#include <string_view>

enum class AppState{
    RUNNING,
    EXITING,
    UNKNOWN
};

class InputBuffer {
private:
    std::string raw_buffer;
    size_t history_count;

    std::string trim(std::string_view str) {
        if (str.empty()) return "";
        size_t first = str.find_first_not_of(" \t\r\n");
        if (first == std::string::npos) return "";
        size_t last = str.find_last_not_of(" \t\r\n");
        return std::string(str.substr(first, (last - first + 1)));
    }

public:
    InputBuffer() : history_count(0) {}

    void set_input(std::string_view input) {
        raw_buffer = trim(input);
        if (!raw_buffer.empty()) {
            history_count++;
        }
    }

    [[nodiscard]] const std::string& get_command() const {
        return raw_buffer;
    }

    [[nodiscard]] size_t get_history_length() const {
        return history_count;
    }

    [[nodiscard]] bool empty() const {
        return raw_buffer.empty();
    }
};

#endif 
