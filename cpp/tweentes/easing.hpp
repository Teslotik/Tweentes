#pragma once

#include <cmath>

namespace tweentes {

constexpr auto Pi{3.14159265358979323846264338327};

enum class Easing {
    EaseInOutLinear,
    EaseInSine,
    EaseOutSine,
    EaseInOutSine,
    EaseInQuad,
    EaseOutQuad,
    EaseInOutQuad,
    EaseInCubic,
    EaseOutCubic,
    EaseInOutCubic,
    EaseInQuart,
    EaseOutQuart,
    EaseInOutQuart,
    EaseInQuint,
    EaseOutQuint,
    EaseInOutQuint,
    EaseInExpo,
    EaseOutExpo,
    EaseInOutExpo,
    EaseInCirc,
    EaseOutCirc,
    EaseInOutCirc,
    EaseInBack,
    EaseOutBack,
    EaseInOutBack,
    EaseInElastic,
    EaseOutElastic,
    EaseInOutElastic,
    EaseInBounce,
    EaseOutBounce,
    EaseInOutBounce
};

double easeInOutLinear(double x);
double easeInSine(double x);
double easeOutSine(double x);
double easeInOutSine(double x);
double easeInQuad(double x);
double easeOutQuad(double x);
double easeInOutQuad(double x);
double easeInCubic(double x);
double easeOutCubic(double x);
double easeInOutCubic(double x);
double easeInQuart(double x);
double easeOutQuart(double x);
double easeInOutQuart(double x);
double easeInQuint(double x);
double easeOutQuint(double x);
double easeInOutQuint(double x);
double easeInExpo(double x);
double easeOutExpo(double x);
double easeInOutExpo(double x);
double easeInCirc(double x);
double easeOutCirc(double x);
double easeInOutCirc(double x);
double easeInBack(double x);
double easeOutBack(double x);
double easeInOutBack(double x);
double easeInElastic(double x);
double easeOutElastic(double x);
double easeInOutElastic(double x);
double easeOutBounce(double x);
double easeInBounce(double x);
double easeInOutBounce(double x);

// https://easings.net
double ease(Easing easing, double x);

} // namespace tweentes
