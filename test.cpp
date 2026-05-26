#include "Originator.hpp"
#include <iostream>
#include <cassert>

int main() {
    Originator originator;
    
    // Создаем состояние
    State original("First state");
    originator.setState(original);
    
    // Сохраняем состояние через Memento
    Memento* saved = originator.createMemento();
    
    // Меняем состояние
    State newState("Second state");
    originator.setState(newState);
    
    // Восстанавливаем
    originator.restoreFromMemento(saved);
    
    // Проверяем
    assert(originator.getState().getState() == original.getState());
    std::cout << "Test passed: State restored successfully!" << std::endl;
    
    delete saved;
    return 0;
}
