#include "PropertyTransition.hpp"

tweentes::StringTransition::StringTransition(std::string from, std::string to)
    : from{from}, to{to} {
}

double tweentes::StringTransition::getDuration() {
    return duration;
}

double tweentes::StringTransition::getStart() {
    return start;
}

double tweentes::StringTransition::getEnd() {
    return end;
}

void tweentes::StringTransition::setFrame(double f) {
    auto progress{getProgress(f)};

    auto fromLength{int32_t(from.size())};
    auto toLength{int32_t(to.size())};

    auto deltaLength{toLength - fromLength};
    auto valueLength{int32_t(fromLength + deltaLength * progress)};

    if (valueLength < fromLength) {
        value = from.substr(0, valueLength);
    } else {
        value = from;
        value.resize(valueLength, '\0');
    }

    for (int32_t i{0}; i < valueLength; ++i) {
        // Make "decrypt" effect - first letters converge faster
        auto pos{double(i) / std::max(1, valueLength - 1)};
        // Letter delay from progress
        auto delay{0.35};
        // Local progress of the letter
        auto prog{clamp((progress - pos * delay) / (1.0 - delay), 0.0, 1.0)};

        if (i < std::min(fromLength, toLength)) {
            // Interpolate letters if they are overlapping in 2 sequences
            value[i] = mix<char>(prog, from[i], to[i]);
        } else {
            // Interpolate rest part of the sequence
            // Take letters from the beginning of the sequence
            auto div{double(i) / std::max(fromLength, toLength)};
            value[i] = mix<char>(prog, from[div * fromLength], to[div * toLength]);
        }
    }

    frame = f;
}
