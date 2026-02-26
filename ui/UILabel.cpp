#include "UILabel.h"
#include <iostream>

UILabel::UILabel(const std::string& text) : m_text(text) {}

void UILabel::Render() {
    std::cout << m_text << std::endl;
}

void UILabel::HandleInput(const UIInputEvent& event) {
    // Labels do not handle input
}

void UILabel::SetText(const std::string& text) {
    m_text = text;
}

std::string UILabel::GetText() const {
    return m_text;
}