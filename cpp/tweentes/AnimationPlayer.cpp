#include "AnimationPlayer.hpp"

tweentes::AnimationPlayer::AnimationPlayer(BaseTransition *transition) {
    this->transition = transition;
}

void tweentes::AnimationPlayer::play() {
    isPlaying = true;
}

void tweentes::AnimationPlayer::pause() {
    isPlaying = false;
}

void tweentes::AnimationPlayer::stop() {
    isPlaying = false;
    elapsed = 0.0;
}

void tweentes::AnimationPlayer::update(float deltaTime) {
    if (isPlaying) {
        transition->setFrame(elapsed);
    }

    elapsed += deltaTime;

    if (autoPause && elapsed > transition->getEnd()) {
        pause();
    }
}
