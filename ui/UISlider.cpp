#include "UISlider.h"
#include <iostream>

UISlider::UISlider(int min, int max, int value) : m_min(min), m_max(max), m_value(value) {}

void UISlider::Render() {
    std::cout << "Slider: [" << m_min << " - " << m_max << "] Value: " << m_value << std::endl;
}

void UISlider::HandleInput(const UIInputEvent& event) {
    if (event.key == 37 && event.pressed && m_value > m_min) { // Left
        --m_value;
    } else if (event.key == 39 && event.pressed && m_value < m_max) { // Right
        ++m_value;
    }
}

void UISlider::SetValue(int value) {
    if (value >= m_min && value <= m_max) m_value = value;
}

int UISlider::GetValue() const {
    return m_value;
}