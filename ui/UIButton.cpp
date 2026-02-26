#include "UIButton.h"
#include <iostream>

UIButton::UIButton(const std::string& text) : m_text(text) {}

void UIButton::Render() {
    std::cout << (m_selected ? "> " : "  ") << m_text << std::endl;
}

void UIButton::HandleInput(const UIInputEvent& event) {
    // Example: Enter key selects button
    if (event.key == 13 && event.pressed) { // Enter
        m_selected = true;
        std::cout << "Button '" << m_text << "' selected!" << std::endl;
    }
}

void UIButton::SetText(const std::string& text) {
    m_text = text;
}

std::string UIButton::GetText() const {
    return m_text;
}