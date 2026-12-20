#pragma once

#include <stdint.h>

#include "BaseTransition.hpp"

namespace tweentes {

struct ReverseTransition : BaseTransition {
public:
    BaseTransition *transition{};

public:
    ReverseTransition() = default;
    explicit ReverseTransition(BaseTransition *transition);

public:
    double getDuration() override;
    double getStart() override;
    double getEnd() override;
    void setFrame(double f) override;
};

} // namespace tweentes
