Custom UI framework files:
- UIElement: base class for UI elements
- UIButton: button element
- UIMenu: menu container
- UIWindow: window container for widgets
- UILabel: text label widget
- UISlider: slider widget for numeric input
- UITextField: text input widget

Usage Example:

#include "UIWindow.h"
#include "UILabel.h"
#include "UIButton.h"
#include "UISlider.h"
#include "UITextField.h"
#include <memory>

// Create a window and add widgets
UIWindow window("Main Menu");
window.AddElement(std::make_shared<UILabel>("Welcome to RPG Maker Clone!"));
window.AddElement(std::make_shared<UIButton>("New Game"));
window.AddElement(std::make_shared<UIButton>("Load Game"));
window.AddElement(std::make_shared<UISlider>(0, 10, 5));
window.AddElement(std::make_shared<UITextField>("Player Name"));

// Render window
window.Render();

// Handle input events
UIInputEvent event;
event.key = 40; event.pressed = true; // Down
window.HandleInput(event);
window.Render();

event.key = 13; event.pressed = true; // Enter
window.HandleInput(event);
window.Render();

Extend with more widgets and logic as needed.