#include "canevas.hh"

#include <iostream>


void Canevas::setSize(ExpressionPtr largeur, ExpressionPtr hauteur) {
    _largeur = largeur;
    _hauteur = hauteur;
}

void Canevas::ecrireSvg(const Contexte & contexte) const {
    size_t largeur = _largeur != nullptr ? _largeur->calculer(contexte) : 500;
    size_t hauteur = _hauteur != nullptr ? _hauteur->calculer(contexte) : 500; 
    std::cout << "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n"
              << "<svg xmlns=\"http://www.w3.org/2000/svg\""
              << " width=\"" << largeur << "\""
              << " height=\"" << hauteur << "\">\n";

    for(auto it = svg_figures.begin(); it != svg_figures.end(); it++) {
        (*it)->svg(contexte);
        std::cout<<"\n";
    }
    std::cout << "</svg>\n";
}

void Canevas::ajouterFigure(const std::shared_ptr<Figure> & figure) {
    svg_figures.push_back(figure);
}
