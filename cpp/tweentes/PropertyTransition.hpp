#pragma once

#include <array>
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
    NumberTransition() = default;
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

template <typename T, size_t S>
struct ArrayNumberTransition : BaseTransition {
public:
    double duration{1.0};
    double start{};
    double end{1.0};

public:
    std::array<T, S> from{};
    std::array<T, S> to{};
    std::array<T, S> value{};

public:
    ArrayNumberTransition() = default;
    ArrayNumberTransition(std::array<T, S> from, std::array<T, S> to) : from{from}, to{to} {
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
        for (size_t i{}; i < S; ++i) {
            value[i] = mix<T>(progress, from[i], to[i]);
        }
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
    StringTransition() = default;
    StringTransition(std::string from, std::string to);

public:
    double getDuration() override;
    double getStart() override;
    double getEnd() override;
    void setFrame(double f) override;
};

} // namespace tweentes
