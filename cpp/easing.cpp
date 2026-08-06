#include "easing.hpp"

double tweentes::easeInOutLinear(double x) {
    return x;
}

double tweentes::easeInSine(double x) {
    return 1 - std::cos((x * Pi) / 2);
}

double tweentes::easeOutSine(double x) {
    return std::sin((x * Pi) / 2);
}

double tweentes::easeInOutSine(double x) {
    return -(std::cos(Pi * x) - 1) / 2;
}

double tweentes::easeInQuad(double x) {
    return x * x;
}

double tweentes::easeOutQuad(double x) {
    return 1 - (1 - x) * (1 - x);
}

double tweentes::easeInOutQuad(double x) {
    return x < 0.5 ? 2 * x * x : 1 - std::pow(-2 * x + 2, 2) / 2;
}

double tweentes::easeInCubic(double x) {
    return x * x * x;
}

double tweentes::easeOutCubic(double x) {
    return 1 - std::pow(1 - x, 3);
}

double tweentes::easeInOutCubic(double x) {
    return x < 0.5 ? 4 * x * x * x : 1 - std::pow(-2 * x + 2, 3) / 2;
}

double tweentes::easeInQuart(double x) {
    return x * x * x * x;
}

double tweentes::easeOutQuart(double x) {
    return 1 - std::pow(1 - x, 4);
}

double tweentes::easeInOutQuart(double x) {
    return x < 0.5 ? 8 * x * x * x * x : 1 - std::pow(-2 * x + 2, 4) / 2;
}

double tweentes::easeInQuint(double x) {
    return x * x * x * x * x;
}

double tweentes::easeOutQuint(double x) {
    return 1 - std::pow(1 - x, 5);
}

double tweentes::easeInOutQuint(double x) {
    return x < 0.5 ? 16 * x * x * x * x * x : 1 - std::pow(-2 * x + 2, 5) / 2;
}

double tweentes::easeInExpo(double x) {
    return x == 0 ? 0 : std::pow(2, 10 * x - 10);
}

double tweentes::easeOutExpo(double x) {
    return x == 1 ? 1 : 1 - std::pow(2, -10 * x);
}

double tweentes::easeInOutExpo(double x) {
    return x == 0    ? 0
           : x == 1  ? 1
           : x < 0.5 ? std::pow(2, 20 * x - 10) / 2
                     : (2 - std::pow(2, -20 * x + 10)) / 2;
}

double tweentes::easeInCirc(double x) {
    return 1 - std::sqrt(1 - std::pow(x, 2));
}

double tweentes::easeOutCirc(double x) {
    return std::sqrt(1 - std::pow(x - 1, 2));
}

double tweentes::easeInOutCirc(double x) {
    return x < 0.5 ? (1 - std::sqrt(1 - std::pow(2 * x, 2))) / 2
                   : (std::sqrt(1 - std::pow(-2 * x + 2, 2)) + 1) / 2;
}

double tweentes::easeInBack(double x) {
    constexpr double c1 = 1.70158;
    constexpr double c3 = c1 + 1;
    return c3 * x * x * x - c1 * x * x;
}

double tweentes::easeOutBack(double x) {
    constexpr double c1 = 1.70158;
    constexpr double c3 = c1 + 1;
    return 1 + c3 * std::pow(x - 1, 3) + c1 * std::pow(x - 1, 2);
}

double tweentes::easeInOutBack(double x) {
    constexpr double c1 = 1.70158;
    constexpr double c2 = c1 * 1.525;
    return x < 0.5 ? (std::pow(2 * x, 2) * ((c2 + 1) * 2 * x - c2)) / 2
                   : (std::pow(2 * x - 2, 2) * ((c2 + 1) * (x * 2 - 2) + c2) + 2) / 2;
}

double tweentes::easeInElastic(double x) {
    constexpr double c4 = (2 * Pi) / 3;

    return x == 0 ? 0 : x == 1 ? 1 : -std::pow(2, 10 * x - 10) * std::sin((x * 10 - 10.75) * c4);
}

double tweentes::easeOutElastic(double x) {
    constexpr double c4 = (2 * Pi) / 3;

    return x == 0 ? 0 : x == 1 ? 1 : std::pow(2, -10 * x) * std::sin((x * 10 - 0.75) * c4) + 1;
}

double tweentes::easeInOutElastic(double x) {
    constexpr double c5 = (2 * Pi) / 4.5;

    return x == 0    ? 0
           : x == 1  ? 1
           : x < 0.5 ? -(std::pow(2, 20 * x - 10) * std::sin((20 * x - 11.125) * c5)) / 2
                     : (std::pow(2, -20 * x + 10) * std::sin((20 * x - 11.125) * c5)) / 2 + 1;
}

double tweentes::easeOutBounce(double x) {
    constexpr double n1 = 7.5625;
    constexpr double d1 = 2.75;

    if (x < 1.0 / d1) {
        return n1 * x * x;
    } else if (x < 2.0 / d1) {
        x -= 1.5 / d1;
        return n1 * x * x + 0.75;
    } else if (x < 2.5 / d1) {
        x -= 2.25 / d1;
        return n1 * x * x + 0.9375;
    } else {
        x -= 2.625 / d1;
        return n1 * x * x + 0.984375;
    }
}

double tweentes::easeInBounce(double x) {
    return 1 - easeOutBounce(1 - x);
}

double tweentes::easeInOutBounce(double x) {
    return x < 0.5 ? (1 - easeOutBounce(1 - 2 * x)) / 2 : (1 + easeOutBounce(2 * x - 1)) / 2;
}

double tweentes::ease(Easing easing, double x) {
    switch (easing) {
        case Easing::EaseInOutLinear:
            return easeInOutLinear(x);
        case Easing::EaseInSine:
            return easeInSine(x);
        case Easing::EaseOutSine:
            return easeOutSine(x);
        case Easing::EaseInOutSine:
            return easeInOutSine(x);
        case Easing::EaseInQuad:
            return easeInQuad(x);
        case Easing::EaseOutQuad:
            return easeOutQuad(x);
        case Easing::EaseInOutQuad:
            return easeInOutQuad(x);
        case Easing::EaseInCubic:
            return easeInCubic(x);
        case Easing::EaseOutCubic:
            return easeOutCubic(x);
        case Easing::EaseInOutCubic:
            return easeInOutCubic(x);
        case Easing::EaseInQuart:
            return easeInQuart(x);
        case Easing::EaseOutQuart:
            return easeOutQuart(x);
        case Easing::EaseInOutQuart:
            return easeInOutQuart(x);
        case Easing::EaseInQuint:
            return easeInQuint(x);
        case Easing::EaseOutQuint:
            return easeOutQuint(x);
        case Easing::EaseInOutQuint:
            return easeInOutQuint(x);
        case Easing::EaseInExpo:
            return easeInExpo(x);
        case Easing::EaseOutExpo:
            return easeOutExpo(x);
        case Easing::EaseInOutExpo:
            return easeInOutExpo(x);
        case Easing::EaseInCirc:
            return easeInCirc(x);
        case Easing::EaseOutCirc:
            return easeOutCirc(x);
        case Easing::EaseInOutCirc:
            return easeInOutCirc(x);
        case Easing::EaseInBack:
            return easeInBack(x);
        case Easing::EaseOutBack:
            return easeOutBack(x);
        case Easing::EaseInOutBack:
            return easeInOutBack(x);
        case Easing::EaseInElastic:
            return easeInElastic(x);
        case Easing::EaseOutElastic:
            return easeOutElastic(x);
        case Easing::EaseInOutElastic:
            return easeInOutElastic(x);
        case Easing::EaseInBounce:
            return easeInBounce(x);
        case Easing::EaseOutBounce:
            return easeOutBounce(x);
        case Easing::EaseInOutBounce:
            return easeInOutBounce(x);
    }
    return x;
}
