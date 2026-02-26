#include "UITextField.h"
#include <iostream>

UITextField::UITextField(const std::string& text) : m_text(text) {}

void UITextField::Render() {
    std::cout << "TextField: " << m_text << std::endl;
}

void UITextField::HandleInput(const UIInputEvent& event) {
    // Example: Add character for demonstration
    if (event.pressed && event.key >= 32 && event.key <= 126) {
        m_text += static_cast<char>(event.key);
    }
}

void UITextField::SetText(const std::string& text) {
    m_text = text;
}

std::string UITextField::GetText() const {
    return m_text;
}