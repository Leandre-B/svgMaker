#include "affectation.hh"

#include <utility>

Affectation::Affectation(std::string nom, ExpressionPtr valeur)
    : _nom(std::move(nom)), _valeur(std::move(valeur)) {}

void Affectation::executer(Contexte& contexte) const {
    const double valeur = _valeur->calculer(contexte);
    contexte.affecter(_nom, valeur);
}
