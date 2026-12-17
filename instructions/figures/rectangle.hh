#pragma once
#include "figure.hh"
#include <iostream>
#include <string>

/*
x1---x4
|     |
x2---x3
*/

class Rectangle : public Figure {
public:
    Rectangle(const Rectangle &) = default;

    Rectangle(ExpressionPtr const & x1, ExpressionPtr const & y1,
              ExpressionPtr const & x2, ExpressionPtr const & y2,
              ExpressionPtr const & x3, ExpressionPtr const & y3,
              ExpressionPtr const & x4, ExpressionPtr const & y4) :
        Figure(x1, y1), _x2(x2), _y2(y2),_x3(x3), _y3(y3),_x4(x4), _y4(y4){}

    ~Rectangle() = default;

    void executer(Contexte& contexte) const {}


    void svg(Contexte const & contexte) const override{
        std::cout 
            << "<rect width=\"" << _x3->calculer(contexte) - _x2->calculer(contexte)
            << "\" height=\""   << _y3->calculer(contexte) - _y4->calculer(contexte)
            << "\" x=\""        << _pos_x->calculer(contexte)
            << "\" y=\""        << _pos_y->calculer(contexte)
            << "\" fill=\"blue\" />";
    }

private:
    ExpressionPtr _x2;
    ExpressionPtr _y2;
    ExpressionPtr _x3;
    ExpressionPtr _y3;
    ExpressionPtr _x4;
    ExpressionPtr _y4;
};