#pragma once

#include <assert.h>
#include <algorithm>

#include "easing.hpp"

namespace tweentes {

struct BaseTransition {
public:
    Easing easing{Easing::EaseInOutLinear};

public:
    double speed{1.0};

public:
    double frame{};

public:
    virtual ~BaseTransition() = default;

public:
    virtual double getDuration() = 0;
    virtual double getStart() = 0;
    virtual double getEnd() = 0;
    virtual void setFrame(double f) = 0;

public:
    virtual double getElapsed(double v);
    virtual double getProgress(double v);

protected:
    template <typename T>
    T mix(double f, T a, T b) {
        return T(a * (1.0 - f) + (b * f));
    };

    template <typename T>
    T clamp(T v, T a, T b) {
        return std::max(std::min(v, b), a);
    };
};

} // namespace tweentes
