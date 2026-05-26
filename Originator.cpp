#include "Originator.hpp"

void Originator::setState(const State& s) {
    state = s;
}

State Originator::getState() const {
    return state;
}

Memento* Originator::createMemento() const {
    return new Memento(state);
}

void Originator::restoreFromMemento(Memento* m) {
    if (m) {
        state = m->getState();
    }
}
