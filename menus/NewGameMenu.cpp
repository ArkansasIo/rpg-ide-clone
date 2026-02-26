#include "NewGameMenu.h"
#include "../ui/UIMenu.h"
#include "../ui/UIButton.h"
#include <memory>

void NewGameMenu::Show() {
    UIMenu menu;
    menu.AddElement(std::make_shared<UIButton>("Select Difficulty"));
    menu.AddElement(std::make_shared<UIButton>("Choose Character"));
    menu.AddElement(std::make_shared<UIButton>("Start Adventure"));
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
