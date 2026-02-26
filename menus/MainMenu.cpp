#include "MainMenu.h"
#include "../ui/UIMenu.h"
#include "../ui/UIButton.h"
#include <memory>

void MainMenu::Show() {
    UIMenu menu;
    menu.AddElement(std::make_shared<UIButton>("New Game"));
    menu.AddElement(std::make_shared<UIButton>("Load Game"));
    menu.AddElement(std::make_shared<UIButton>("Options"));
    menu.AddElement(std::make_shared<UIButton>("Quit"));
    menu.Render();
    // Example input event loop
    UIInputEvent event;
    // Simulate input for demonstration
    event.key = 40; event.pressed = true; // Down
    menu.HandleInput(event);
    menu.Render();
    event.key = 13; event.pressed = true; // Enter
    menu.HandleInput(event);
    menu.Render();
}
