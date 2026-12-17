#pragma once

#include "contexte.hh"
#include "instruction.hh"
#include "../instructions/figures/figure.hh"

#include "../dessin/canevas.hh"

class Driver {
public:
    void initProgram(InstructionPtr programme);
    void executer();
    void ajouterFigure(const std::shared_ptr<Figure> & figure);

private:
    Contexte _variables;
    InstructionPtr _programme;
    Canevas _canevas;
};
