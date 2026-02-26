#pragma once
#include "UIElement.h"
#include <vector>
#include <memory>

class UIMenu : public UIElement {
public:
    void AddElement(std::shared_ptr<UIElement> element);
    void Render() override;
    void HandleInput(const UIInputEvent& event) override;
private:
    std::vector<std::shared_ptr<UIElement>> m_elements;
    int m_selectedIndex = 0;
};