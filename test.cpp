#include "Originator.hpp"
#include "State.hpp"
#include "Memento.hpp"
#include <iostream>
#include <cassert>

int main() {
    Originator originator;
    
    // Создаем состояние
    State original("First state");
    originator.setState(original);
    
    // Сохраняем состояние через Memento
    Memento* memento = originator.createMemento();
    
    // Меняем состояние
    State newState("Second state");
    originator.setState(newState);
    
    // Восстанавливаем
    originator.restoreFromMemento(memento);
    
    // Проверяем
     bool ok = (originator.getState().getState() == original.getState());
    assert(ok);
    std::cout << "Test passed: state restored correctly.\n";
    delete memento;
    return 0;
}
