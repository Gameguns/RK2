#ifndef STATE_HPP
#define STATE_HPP

#include <string>

class State {
private:
    std::string data;
public:
    State() = default;
    State(const std::string& s) : data(s) {}
    std::string getState() const { return data; }
    void setState(const std::string& s) { data = s; }
};

#endif

