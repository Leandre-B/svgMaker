#pragma once

#include <cstddef>
#include <deque>
#include <future>
#include <memory>
#include "../instructions/figures/figure.hh"
#include "instruction.hh"


class Canevas {
public:
    void ecrireSvg(const Contexte & contexte) const;
    void ajouterFigure(const std::shared_ptr<Figure> & figure);
    void setSize(ExpressionPtr largeur, ExpressionPtr hauteur);

private:
    std::deque<std::shared_ptr<Figure>> svg_figures;
    ExpressionPtr _largeur;
    ExpressionPtr _hauteur;    
};
