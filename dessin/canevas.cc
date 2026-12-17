#include "canevas.hh"

#include <iostream>

void Canevas::ecrireSvg(double largeur, double hauteur) const {
    std::cout << "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n"
              << "<svg xmlns=\"http://www.w3.org/2000/svg\""
              << " width=\"" << largeur << "\""
              << " height=\"" << hauteur << "\">\n";

    std::cout << "</svg>\n";
}
