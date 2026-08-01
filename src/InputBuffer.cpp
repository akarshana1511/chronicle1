#include "application_state.hpp"

InputBuffer::InputBuffer()
{
    history = 0;
}

void InputBuffer::set_input(std::string s)
{
    input = s;

    while (!input.empty() && (input.front() == ' ' || input.front() == '\t'))
        input.erase(input.begin());

    while (!input.empty() &&
          (input.back() == ' ' ||
           input.back() == '\t' ||
           input.back() == '\n' ||
           input.back() == '\r'))
        input.pop_back();

    if (!input.empty())
        history++;
}

std::string InputBuffer::get_command()
{
    return input;
}

int InputBuffer::get_history_length()
{
    return history;
}

bool InputBuffer::empty()
{
    return input.empty();
}