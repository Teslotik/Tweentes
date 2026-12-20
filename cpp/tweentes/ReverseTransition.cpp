#include <assert.h>

#include "ReverseTransition.hpp"

tweentes::ReverseTransition::ReverseTransition(BaseTransition *transition)
    : transition{transition} {
}

double tweentes::ReverseTransition::getDuration() {
    assert(transition != nullptr);
    return transition->getDuration();
}

double tweentes::ReverseTransition::getStart() {
    assert(transition != nullptr);
    return getDuration() - transition->getEnd();
}

double tweentes::ReverseTransition::getEnd() {
    assert(transition != nullptr);
    return getDuration() - transition->getStart();
}

void tweentes::ReverseTransition::setFrame(double f) {
    assert(transition != nullptr);
    transition->setFrame(transition->getDuration() - f);
    frame = f;
}
