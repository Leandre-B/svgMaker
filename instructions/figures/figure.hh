#pragma once

#include "expression.hh"
#include "instruction.hh"

#include <string>

class Figure : public Instruction {
public:
    Figure(const Figure &) = default;
    Figure(ExpressionPtr const & x, ExpressionPtr const & y) :
        _pos_x(x), _pos_y(y){}
    ~Figure() = default;

    virtual void svg(Contexte const & contexte) const = 0;


protected:
    ExpressionPtr _pos_x;
    ExpressionPtr _pos_y;

    ExpressionPtr const & positionX() const  {return _pos_x;}
    ExpressionPtr const & positionY() const  {return _pos_y;}
};

