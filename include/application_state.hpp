#ifndef APPLICATION_STATE_HPP
#define APPLICATION_STATE_HPP

#include <string>

enum class AppState { RUNNING, EXITING, UNKNOWN };

class InputBuffer {
private:
    std::string ip_buff;
    int history_count;
public:
    InputBuffer();
    void set_input(std::string input);
    std::string get_command();
    int get_history_length();
    bool empty();
};

void run_console();

#endif
