#pragma once
#include "UIElement.h"
#include <vector>
#include <memory>

class UIWindow : public UIElement {
public:
    UIWindow(const std::string& title);
    void AddElement(std::shared_ptr<UIElement> element);
    void Render() override;
    void HandleInput(const UIInputEvent& event) override;
    void SetTitle(const std::string& title);
    std::string GetTitle() const;
private:
    std::string m_title;
    std::vector<std::shared_ptr<UIElement>> m_elements;
};