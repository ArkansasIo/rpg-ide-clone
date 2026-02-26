#include "UIWindow.h"
#include <iostream>

UIWindow::UIWindow(const std::string& title) : m_title(title) {}

void UIWindow::AddElement(std::shared_ptr<UIElement> element) {
    m_elements.push_back(element);
}

void UIWindow::Render() {
    std::cout << "==== " << m_title << " ====" << std::endl;
    for (auto& element : m_elements) {
        element->Render();
    }
}

void UIWindow::HandleInput(const UIInputEvent& event) {
    for (auto& element : m_elements) {
        element->HandleInput(event);
    }
}

void UIWindow::SetTitle(const std::string& title) {
    m_title = title;
}

std::string UIWindow::GetTitle() const {
    return m_title;
}