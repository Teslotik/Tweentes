#pragma once

#include <string>
#include <stdint.h>

#include "BaseTransition.hpp"

namespace tweentes {

template <typename T>
struct NumberTransition : BaseTransition {
public:
    double duration{1.0};
    double start{};
    double end{1.0};

public:
    T from{};
    T to{};
    T value{};

public:
    NumberTransition(T from, T to) : from{from}, to{to} {
    }

public:
    double getDuration() override {
        return duration;
    }

    double getStart() override {
        return start;
    }

    double getEnd() override {
        return end;
    }

    void setFrame(double f) override {
        auto progress{getProgress(f)};
        value = mix<T>(progress, from, to);
        frame = f;
    }
};

struct StringTransition : BaseTransition {
public:
    double duration{1.0};
    double start{};
    double end{1.0};

public:
    std::string from{};
    std::string to{};
    std::string value{};

public:
    StringTransition(std::string from, std::string to);

public:
    double getDuration() override;
    double getStart() override;
    double getEnd() override;
    void setFrame(double f) override;
};

} // namespace tweentes
