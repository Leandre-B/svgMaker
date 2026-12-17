#include "canevas.hh"

#include <iostream>

void Canevas::ecrireSvg(double largeur, double hauteur, const Contexte & contexte) const {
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
    // on push au debut pour que les formes ajoutées en derniers soient affiché en premier
    svg_figures.push_front(figure);
}
