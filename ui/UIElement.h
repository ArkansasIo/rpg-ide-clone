#pragma once

// Input event structure
struct UIInputEvent {
    int key;
    bool pressed;
};

// Base class for all UI elements
class UIElement {
public:
    virtual void Render() = 0;
    virtual void HandleInput(const UIInputEvent& event) = 0;
    virtual ~UIElement() {}
};