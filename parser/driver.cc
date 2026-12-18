#include "driver.hh"

#include <cstddef>
#include <utility>
#include <iostream>

void Driver::initProgram(InstructionPtr programme) {
    _programme = std::move(programme);
}

void Driver::initProgram(InstructionPtr programme, ExpressionPtr largeur, ExpressionPtr hauteur) {
    _programme = std::move(programme);
    _canevas.setSize(largeur, hauteur);
}

void Driver::executer() {
    _programme->executer(_variables);
    _canevas.ecrireSvg(_variables);
}

void Driver::ajouterFigure(const std::shared_ptr<Figure> & figure) {
    _canevas.ajouterFigure(figure);
}

