#include "driver.hh"

#include <utility>
#include <iostream>

void Driver::initProgram(InstructionPtr programme) {
    _programme = std::move(programme);
}

void Driver::executer() {
    _programme->executer(_variables);
    _canevas.ecrireSvg(500, 500, _variables);
}

void Driver::ajouterFigure(const std::shared_ptr<Figure> & figure) {
    _canevas.ajouterFigure(figure);
}

