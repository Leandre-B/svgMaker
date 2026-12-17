#include "driver.hh"

#include <utility>

void Driver::initProgram(InstructionPtr programme) {
    _programme = std::move(programme);
}

void Driver::executer() {
    _programme->executer(_variables);
    _canevas.ecrireSvg(400, 300);
}
