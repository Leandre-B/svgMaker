#pragma once
#include "figure.hh"
#include <iostream>
#include <string>
#include <vector>

/*
x1---x2
*/

class Chemin : public Figure {
public:
    Chemin(const Chemin &) = default;
    Chemin(ExpressionPtr const & x1, ExpressionPtr const & y1, ExpressionPtr const & x2, ExpressionPtr const & y2, std::vector<ExpressionPtr> const & points) :
        Figure(x1, y1), _x2(x2), _y2(y2), _points(points){}
    ~Chemin() = default;

    void executer(Contexte& contexte) const {
        //std::cout<<"Carre : "<<_pos_x->calculer(contexte)<<" "<<_pos_y->calculer(contexte)<<" "<<_taille->calculer(contexte)<<"\n";
    }


    void svg(Contexte const & contexte) const override{
        std::cout
            << "<path d=\"M"
            << _pos_x->calculer(contexte) << " "
            << _pos_y->calculer(contexte) << " "
            << _x2->calculer(contexte)    << " "
            << _y2->calculer(contexte)    << " ";
            for(auto it  = _points.begin(); it != _points.end(); ++it) {
                std::cout<<(*it)->calculer(contexte)<<" ";
                it++;
                std::cout<<(*it)->calculer(contexte)<< " ";
            }
            std::cout<< "\" stroke=\"red\" fill=\"none\"/>";
    }

private:
    ExpressionPtr _x2;
    ExpressionPtr _y2;
    std::vector<ExpressionPtr> _points;
};