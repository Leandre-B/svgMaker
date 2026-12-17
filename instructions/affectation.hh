#pragma once

#include <string>

#include "expression.hh"
#include "instruction.hh"

class Affectation : public Instruction {
public:
    Affectation(std::string nom, ExpressionPtr valeur);
    void executer(Contexte& contexte) const override;

private:
    std::string _nom;
    ExpressionPtr _valeur;
};
