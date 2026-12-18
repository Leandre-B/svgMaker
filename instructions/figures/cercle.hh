#pragma once
#include "figure.hh"
#include <iostream>
#include <string>

/*
  |h
  |
x---(x+l)
*/

class Cercle : public Figure {
public:
    Cercle(const Cercle &) = default;
    Cercle(ExpressionPtr const & x, ExpressionPtr const & y, ExpressionPtr const & rayon) :
        Figure(x, y), _rayon(rayon){}
    ~Cercle() = default;

    void executer(Contexte& contexte) const {
        //std::cout<<"Carre : "<<_pos_x->calculer(contexte)<<" "<<_pos_y->calculer(contexte)<<" "<<_taille->calculer(contexte)<<"\n";
    }


    void svg(Contexte const & contexte) const override{
        std::cout 
            <<"<circle r=\""
            <<_rayon->calculer(contexte)
            <<"\" cx=\""
            <<_pos_x->calculer(contexte)
            <<"\" cy=\""
            <<_pos_y->calculer(contexte)
            <<"\" fill=\"red\" />";
    }

private:
    ExpressionPtr _rayon;
};