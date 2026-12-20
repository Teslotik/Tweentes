#pragma once

#include "BaseTransition.hpp"

namespace tweentes {

class AnimationPlayer {
public:
    BaseTransition *transition{};
    bool isPlaying{};
    bool autoPause{};
    double elapsed{};

public:
    AnimationPlayer() = default;
    AnimationPlayer(BaseTransition *transition);

public:
    void play();
    void pause();
    void stop();
    void update(float deltaTime);
};

} // namespace tweentes
