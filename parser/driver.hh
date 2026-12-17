#pragma once

#include "contexte.hh"
#include "instruction.hh"
#include "../dessin/canevas.hh"

class Driver {
public:
    void initProgram(InstructionPtr programme);
    void executer();

private:
    Contexte _variables;
    InstructionPtr _programme;
    Canevas _canevas;
};
