#include "BaseTransition.hpp"

double tweentes::BaseTransition::getElapsed(double v) {
    assert(getDuration() != 0.0);
    return v / getDuration();
}

double tweentes::BaseTransition::getProgress(double v) {
    v *= speed;
    v = clamp<double>(v, getStart(), getEnd());
    v = clamp<double>(v, 0.0, getDuration());
    return ease(easing, getElapsed(v));
}
