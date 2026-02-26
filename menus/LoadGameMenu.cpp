#include "LoadGameMenu.h"
#include "../ui/UIMenu.h"
#include "../ui/UIButton.h"
#include <memory>

void LoadGameMenu::Show() {
    UIMenu menu;
    menu.AddElement(std::make_shared<UIButton>("Select Save Slot"));
    menu.AddElement(std::make_shared<UIButton>("Delete Save"));
    menu.AddElement(std::make_shared<UIButton>("Back"));
    menu.Render();
    // Example input event loop
    UIInputEvent event;
    event.key = 40; event.pressed = true; // Down
    menu.HandleInput(event);
    menu.Render();
    event.key = 13; event.pressed = true; // Enter
    menu.HandleInput(event);
    menu.Render();
}
