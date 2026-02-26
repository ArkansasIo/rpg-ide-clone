#pragma once
#include "UIElement.h"

class UISlider : public UIElement {
public:
    UISlider(int min, int max, int value);
    void Render() override;
    void HandleInput(const UIInputEvent& event) override;
    void SetValue(int value);
    int GetValue() const;
private:
    int m_min;
    int m_max;
    int m_value;
};