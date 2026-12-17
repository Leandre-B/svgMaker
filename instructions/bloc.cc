#include "bloc.hh"

#include <utility>

Bloc::Bloc(ListeInstructions instructions)
    : _instructions(std::move(instructions)) {}

void Bloc::executer(Contexte& contexte) const {
    for (const auto& instruction : _instructions) {
        instruction->executer(contexte);
    }
}
