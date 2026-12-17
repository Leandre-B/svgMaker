#pragma once
#include "figure.hh"
#include <iostream>
#include <string>

class Carre : public Figure {
public:
    Carre(const Carre &) = default;
    Carre(ExpressionPtr const & x, ExpressionPtr const & y, ExpressionPtr const & taille) :
        Figure(x, y), _taille(taille){}
    ~Carre() = default;

    ExpressionPtr const & taille() const {return _taille;}

    void executer(Contexte& contexte) const {
        //std::cout<<"Carre : "<<_pos_x->calculer(contexte)<<" "<<_pos_y->calculer(contexte)<<" "<<_taille->calculer(contexte)<<"\n";
    }


    void svg(Contexte const & contexte) const override{
        std::cout 
            << "<rect width=\"" << _taille->calculer(contexte)
            << "\" height=\""   << _taille->calculer(contexte)
            << "\" x=\""        << _pos_x->calculer(contexte)
            << "\" y=\""        << _pos_y->calculer(contexte)
            << "\" fill=\"blue\" />";
    }

private:
    ExpressionPtr _taille;
};