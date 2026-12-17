#pragma once

#include <vector>
#include "instruction.hh"

using ListeInstructions = std::vector<InstructionPtr>;

class Bloc : public Instruction {
public:
    explicit Bloc(ListeInstructions instructions);
    void executer(Contexte& contexte) const override;

private:
    ListeInstructions _instructions;
};
