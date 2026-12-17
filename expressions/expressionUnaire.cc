#include "expressionUnaire.hh"

ExpressionUnaire::ExpressionUnaire(ExpressionPtr exp, OperateurUnaire op):
    _exp(exp), _op(op) {

}

double ExpressionUnaire::calculer(const Contexte& contexte) const {
    double exp = _exp->calculer(contexte);
    switch (_op) {
        case OperateurUnaire::neg: return -exp;
        case OperateurUnaire::racine:
            if (exp < 0) {
                throw std::domain_error("racine carrée d'un nombre négatif");
            }
            return std::sqrt(exp);
        default: return 0;
    }
}
