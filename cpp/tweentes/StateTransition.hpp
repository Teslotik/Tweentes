#pragma once

#include <vector>
#include <unordered_map>
#include <initializer_list>
#include <functional>
#include <stdint.h>

#include "BaseTransition.hpp"

namespace tweentes {

template <class T>
struct StateTransition : BaseTransition {
public:
    using F = std::function<void(StateTransition<T> *)>;

public:
    std::unordered_map<int32_t, std::vector<F>> triggers{};

public:
    double duration{1.0};
    double start{};
    double end{1.0};

public:
    bool isStarted{};

public:
    std::vector<T> states{};
    T *value{};

public:
    StateTransition() = default;

    StateTransition(std::vector<T> &states) : states{states} {
    }

    StateTransition(std::vector<T> states) : states{states} {
    }

    StateTransition(std::initializer_list<T> states) : states{states} {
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
        auto framesCount{states.size() - 1};

        auto currentProgress{getProgress(f)};
        auto currentFrame{int32_t(currentProgress * framesCount)};

        auto previousProgress{getProgress(frame)};
        auto previousFrame{int32_t(previousProgress * framesCount)};

        value = &states[currentFrame];
        frame = f;

        // Call triggers
        if (currentFrame != previousFrame || !isStarted) {
            auto it{triggers.find(currentFrame)};
            if (it != triggers.end()) {
                for (auto &func : it->second) {
                    func(this);
                }
            }
        }

        isStarted = true;
    }

public:
    size_t size() {
        return states.size();
    }
};

} // namespace tweentes
