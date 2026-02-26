#pragma once
#include "UIElement.h"
#include <string>

class UITextField : public UIElement {
public:
    UITextField(const std::string& text = "");
    void Render() override;
    void HandleInput(const UIInputEvent& event) override;
    void SetText(const std::string& text);
    std::string GetText() const;
private:
    std::string m_text;
};