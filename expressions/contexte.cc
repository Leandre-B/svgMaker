#include "contexte.hh"

double Contexte::lire(const std::string& nom) const{
    return variables.at(nom);
}

void Contexte::affecter(const std::string& nom, double valeur) {
    variables[nom] = valeur;
}
