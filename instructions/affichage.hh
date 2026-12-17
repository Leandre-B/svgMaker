#pragma once

#include "expression.hh"
#include "instruction.hh"

class Affichage : public Instruction {
public:
    explicit Affichage(ExpressionPtr expression);
    void executer(Contexte& contexte) const override;

private:
    ExpressionPtr _expression;
};
