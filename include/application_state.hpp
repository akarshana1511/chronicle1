#ifndef APPLICATION_STATE_HPP
#define APPLICATION_STATE_HPP

#include <iostream>
#include <string>

enum class AppState
{
    RUNNING,
    EXITING,
    UNKNOWN
};

class InputBuffer
{
private:
    std::string input;
    int history;

public:
    InputBuffer();

    void set_input(std::string s);
    std::string get_command();
    int get_history_length();
    bool empty();
};

AppState execute_command(InputBuffer &buff);
void run_console();

#endif