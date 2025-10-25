#pragma once

#include <raylib.h>
#include <string>

const int FPSButton = 3;

template<typename T>
class Button {
public:
    Vector2 position;
    Vector2 size;
    Color idleColor;
    Color hoverColor;
    Color clickColor;
    Color currentColor;
    Color textColor;
    std::string idleText;
    std::string hoverText;
    std::string clickText;
    std::string currentText;
    bool buttonTriggered;
    float buttonTriggeredTime;

    Rectangle buttonRect;
    T* associatedObject = nullptr;
    void (T::*startAction)() = nullptr;    

    Button() {}
    Button(T* buttonObjectPtr) {
        associatedObject = buttonObjectPtr;
    }
    void trigger() {
        if (associatedObject && startAction) {
            (associatedObject->*startAction)();
        }
    }
};

