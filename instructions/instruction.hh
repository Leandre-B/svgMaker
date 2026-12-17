#pragma once

#include <memory>
#include "contexte.hh"

class Instruction {
public:
    virtual ~Instruction() = default;
    virtual void executer(Contexte& contexte) const = 0;
};

using InstructionPtr = std::shared_ptr<Instruction>;
