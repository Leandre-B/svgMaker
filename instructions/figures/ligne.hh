#pragma once
#include "figure.hh"
#include <iostream>
#include <string>

/*
x1---x2
*/

class Ligne : public Figure {
public:
    Ligne(const Ligne &) = default;
    Ligne(ExpressionPtr const & x1, ExpressionPtr const & y1, ExpressionPtr const & x2, ExpressionPtr const & y2) :
        Figure(x1, y1), _x2(x2), _y2(y2){}
    ~Ligne() = default;

    void executer(Contexte& contexte) const {
        //std::cout<<"Carre : "<<_pos_x->calculer(contexte)<<" "<<_pos_y->calculer(contexte)<<" "<<_taille->calculer(contexte)<<"\n";
    }


    void svg(Contexte const & contexte) const override{
        std::cout
            << "<line x1=\""
            << _pos_x->calculer(contexte)
            << "\" y1=\""
            << _pos_y->calculer(contexte)
            << "\" x2=\""
            << _x2->calculer(contexte)
            << "\" y2=\""
            << _y2->calculer(contexte)
            << "\" stroke=\"red\" stroke-width=\"2\"/>";
    }

private:
    ExpressionPtr _x2;
    ExpressionPtr _y2;
};