#include <assert.h>

#include "AnimationPlayer.hpp"

tweentes::AnimationPlayer::AnimationPlayer(BaseTransition *transition) {
    this->transition = transition;
}

void tweentes::AnimationPlayer::play() {
    assert(transition != nullptr);
    isPlaying = true;
}

void tweentes::AnimationPlayer::pause() {
    assert(transition != nullptr);
    isPlaying = false;
}

void tweentes::AnimationPlayer::stop() {
    assert(transition != nullptr);
    isPlaying = false;
    elapsed = 0.0;
}

void tweentes::AnimationPlayer::update(float deltaTime) {
    assert(transition != nullptr);
    if (isPlaying) {
        transition->setFrame(elapsed);
    }

    elapsed += deltaTime;

    if (autoPause && elapsed > transition->getEnd()) {
        pause();
    }
}
