#include "affichage.hh"

#include <iostream>
#include <utility>

Affichage::Affichage(ExpressionPtr expression)
    : _expression(std::move(expression)) {}

void Affichage::executer(Contexte& contexte) const {
    const double valeur = _expression->calculer(contexte);
    std::cout << "#-> " << valeur << '\n';
}
