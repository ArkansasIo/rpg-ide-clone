#include "UIMenu.h"
#include <iostream>

void UIMenu::AddElement(std::shared_ptr<UIElement> element) {
    m_elements.push_back(element);
}

void UIMenu::Render() {
    std::cout << "--- Menu ---" << std::endl;
    for (size_t i = 0; i < m_elements.size(); ++i) {
        if (i == m_selectedIndex) {
            std::cout << "> ";
        } else {
            std::cout << "  ";
        }
        m_elements[i]->Render();
    }
}

void UIMenu::HandleInput(const UIInputEvent& event) {
    // Example: Up/Down arrow keys
    if (event.key == 38 && event.pressed && m_selectedIndex > 0) { // Up
        --m_selectedIndex;
    } else if (event.key == 40 && event.pressed && m_selectedIndex < m_elements.size() - 1) { // Down
        ++m_selectedIndex;
    } else if (event.key == 13 && event.pressed) { // Enter
        m_elements[m_selectedIndex]->HandleInput(event);
    }
}