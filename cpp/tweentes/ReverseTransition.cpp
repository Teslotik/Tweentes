#include "ReverseTransition.hpp"

tweentes::ReverseTransition::ReverseTransition(BaseTransition *transition)
    : transition{transition} {
}

double tweentes::ReverseTransition::getDuration() {
    return transition->getDuration();
}

double tweentes::ReverseTransition::getStart() {
    return getDuration() - transition->getEnd();
}

double tweentes::ReverseTransition::getEnd() {
    return getDuration() - transition->getStart();
}

void tweentes::ReverseTransition::setFrame(double f) {
    transition->setFrame(transition->getDuration() - f);
    frame = f;
}
