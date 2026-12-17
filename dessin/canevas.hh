#pragma once

#include <deque>
#include <future>
#include <memory>
#include "../instructions/figures/figure.hh"

class Canevas {
public:
    void ecrireSvg(double largeur, double hauteur, const Contexte & contexte) const;
    void ajouterFigure(const std::shared_ptr<Figure> & figure);
private:
    std::deque<std::shared_ptr<Figure>> svg_figures;
};
