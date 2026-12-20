#include <iostream>
#include <string>
#include <stdint.h>

#include <tweentes/AnimationPlayer.hpp>
#include <tweentes/PropertyTransition.hpp>
#include <tweentes/StateTransition.hpp>
#include <tweentes/ReverseTransition.hpp>

void intExample() {
    tweentes::NumberTransition<int> intTransition{0, 10};
    intTransition.duration = 10;
    intTransition.start = 5;
    intTransition.end = 10;

    for (int32_t i{0}; i < 15; ++i) {
        intTransition.setFrame(i);
        std::cout << "intTransition: " << intTransition.value << std::endl;
    }
}

void floatExample() {
    tweentes::NumberTransition<float> floatTransition{0, 5.5};
    floatTransition.duration = 10;
    floatTransition.start = 0;
    floatTransition.end = 10;

    for (int32_t i{0}; i < 15; ++i) {
        floatTransition.setFrame(i);
        std::cout << "floatTransition: " << floatTransition.value << std::endl;
    }
}

void arrayExample() {
    tweentes::ArrayNumberTransition<float, 3> arrayNumberTransition{
        {0.0f, 1.0f, 10.0f}, {300.0f, 300.0f, 300.0f}
    };
    arrayNumberTransition.duration = 10;
    arrayNumberTransition.start = 0;
    arrayNumberTransition.end = 10;

    for (int32_t i{0}; i < 11; ++i) {
        arrayNumberTransition.setFrame(i);
        std::cout << "arrayNumberTransition: {"             //
                  << arrayNumberTransition.value[0] << ", " //
                  << arrayNumberTransition.value[1] << ", " //
                  << arrayNumberTransition.value[2] << "}"  //
                  << std::endl;                             //
    }
}

void stringExample() {
    std::cout << "--- Steave -> Alex" << std::endl;

    tweentes::StringTransition alexTransition{"Steave", "Alex"};
    alexTransition.duration = 4;
    alexTransition.start = 0;
    alexTransition.end = 4;

    for (int32_t i{0}; i < 5; ++i) {
        alexTransition.setFrame(i);
        std::cout << "alexTransition: " << alexTransition.value << std::endl;
    }

    std::cout << "--- Alex -> Steave" << std::endl;

    tweentes::StringTransition steaveTransition{"Alex", "Steave"};
    steaveTransition.duration = 6;
    steaveTransition.start = 0;
    steaveTransition.end = 6;

    for (int32_t i{0}; i < 7; ++i) {
        steaveTransition.setFrame(i);
        std::cout << "steaveTransition: " << steaveTransition.value << std::endl;
    }
}

void stateExample() {
    std::cout << "stateTransition" << std::endl;

    tweentes::StateTransition<std::string> stateTransition = {
        "Silver Rum",     //
        "Coconut Cream",  //
        "Pineapple Juice" //
    };
    stateTransition.duration = 2;
    stateTransition.start = 0;
    stateTransition.end = 2;

    stateTransition.triggers[0].push_back([](auto state) {
        std::cout << "Taking bottle of: "; //
    });

    stateTransition.triggers[1].push_back([](auto state) {
        std::cout << "Putting"; //
    });

    stateTransition.triggers[1].push_back([](auto state) {
        std::cout << " yummy: "; //
    });

    for (int32_t i{0}; i < stateTransition.size(); ++i) {
        stateTransition.setFrame(i);
        std::cout << *stateTransition.value << std::endl;
    }
}

void reverseExample() {
    tweentes::StateTransition<std::string> stateTransition = {
        "Silver Rum",     //
        "Coconut Cream",  //
        "Pineapple Juice" //
    };
    stateTransition.duration = 2;
    stateTransition.start = 0;
    stateTransition.end = 2;

    tweentes::ReverseTransition reverseTransition{&stateTransition};

    for (int32_t i{0}; i < stateTransition.size(); ++i) {
        reverseTransition.setFrame(i);
        std::cout << "reverseTransition: " << *stateTransition.value << std::endl;
    }
}

void amimationPlayerExample() {
    tweentes::NumberTransition<float> floatTransition{0, 5.5};
    floatTransition.duration = 10;
    floatTransition.start = 0;
    floatTransition.end = 10;

    tweentes::AnimationPlayer animationPlayer{&floatTransition};

    animationPlayer.play();
    animationPlayer.autoPause = true;

    for (int32_t i{0}; i < 15; ++i) {
        animationPlayer.update(1.0);

        std::cout << "animationPlayer: " << floatTransition.value << std::endl;

        if (!animationPlayer.isPlaying) {
            break;
        }
    }

    std::cout << "=====" << std::endl;

    animationPlayer.stop();
    animationPlayer.play();
    animationPlayer.autoPause = false;

    for (int32_t i{0}; i < 15; ++i) {
        animationPlayer.update(1.0);

        std::cout << "animationPlayer: " << floatTransition.value << std::endl;

        if (!animationPlayer.isPlaying) {
            break;
        }
    }
}

int main(int arc, char *argv[]) {
    std::cout << "Hello from basic-cpp!" << std::endl;

    intExample();
    std::cout << "--------------------" << std::endl;
    floatExample();
    std::cout << "--------------------" << std::endl;
    arrayExample();
    std::cout << "--------------------" << std::endl;
    stringExample();
    std::cout << "--------------------" << std::endl;
    stateExample();
    std::cout << "--------------------" << std::endl;
    reverseExample();
    std::cout << "--------------------" << std::endl;
    amimationPlayerExample();

    return EXIT_SUCCESS;
}
