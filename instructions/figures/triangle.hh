#pragma once
#include "figure.hh"
#include <iostream>
#include <string>

/*
  |h
  |
x---(x+l)
*/

class Triangle : public Figure {
public:
    Triangle(const Triangle &) = default;
    Triangle(ExpressionPtr const & x, ExpressionPtr const & y, ExpressionPtr const & longueur, ExpressionPtr const & hauteur) :
        Figure(x, y), _longueur(longueur), _hauteur(hauteur){}
    ~Triangle() = default;

    void executer(Contexte& contexte) const {
        //std::cout<<"Carre : "<<_pos_x->calculer(contexte)<<" "<<_pos_y->calculer(contexte)<<" "<<_taille->calculer(contexte)<<"\n";
    }


    void svg(Contexte const & contexte) const override{
        std::cout 
            << "<polygon points=\""
            << _pos_x->calculer(contexte) <<","
            << _pos_y->calculer(contexte) <<" "
            << _pos_x->calculer(contexte) + _longueur->calculer(contexte) <<","
            << _pos_y->calculer(contexte) <<" "
            << _pos_x->calculer(contexte) + 
               _longueur->calculer(contexte) /2 <<","
            << _pos_y->calculer(contexte) -  _hauteur->calculer(contexte)
            << "\" fill=\"blue\" />";
    }

private:
    ExpressionPtr _longueur;
    ExpressionPtr _hauteur;
};