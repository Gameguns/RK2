#ifndef ORIGINATOR_HPP
#define ORIGINATOR_HPP

#include "State.hpp"
#include "Memento.hpp"

class Originator {
private:
    State state;
public:
    void setState(const State& s);
    State getState() const;
    Memento* createMemento() const;
    void restoreFromMemento(Memento* m);
};

#endif
