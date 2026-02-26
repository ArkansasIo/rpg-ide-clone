#include "RPGMakerClone.h"

int main() {
    Style defaultStyle = { {30,30,30,255}, {255,255,255,255}, "Arial", 14 };
    SystemManager manager;

    // Main Menus
    auto mainMenu = std::make_shared<Menu>("Main Menu", defaultStyle);
    auto newGameMenu = std::make_shared<Menu>("New Game", defaultStyle);
    auto loadGameMenu = std::make_shared<Menu>("Load Game", defaultStyle);
    auto optionsMenu = std::make_shared<Menu>("Options", defaultStyle);
    auto quitMenu = std::make_shared<Menu>("Quit", defaultStyle);

    mainMenu->addSubMenu(newGameMenu);
    mainMenu->addSubMenu(loadGameMenu);
    mainMenu->addSubMenu(optionsMenu);
    mainMenu->addSubMenu(quitMenu);

    // In-game Menus
    auto pauseMenu = std::make_shared<Menu>("Pause", defaultStyle);
    auto inventoryMenu = std::make_shared<Menu>("Inventory", defaultStyle);
    auto statusMenu = std::make_shared<Menu>("Status", defaultStyle);
    auto saveMenu = std::make_shared<Menu>("Save", defaultStyle);

    pauseMenu->addSubMenu(inventoryMenu);
    pauseMenu->addSubMenu(statusMenu);
    pauseMenu->addSubMenu(saveMenu);
    pauseMenu->addSubMenu(optionsMenu);
    pauseMenu->addSubMenu(quitMenu);

    // Tools Menu
    auto toolMenu = std::make_shared<Menu>("Tools", defaultStyle);
    auto mapEditorMenu = std::make_shared<Menu>("Map Editor", defaultStyle);
    auto scriptEditorMenu = std::make_shared<Menu>("Script Editor", defaultStyle);
    auto audioEditorMenu = std::make_shared<Menu>("Audio Editor", defaultStyle);
    auto imageEditorMenu = std::make_shared<Menu>("Image Editor", defaultStyle);
    auto eventEditorMenu = std::make_shared<Menu>("Event Editor", defaultStyle);

    toolMenu->addSubMenu(mapEditorMenu);
    toolMenu->addSubMenu(scriptEditorMenu);
    toolMenu->addSubMenu(audioEditorMenu);
    toolMenu->addSubMenu(imageEditorMenu);
    toolMenu->addSubMenu(eventEditorMenu);

    // Add all menus to manager
    manager.addMenu(mainMenu);
    manager.addMenu(pauseMenu);
    manager.addMenu(toolMenu);

    manager.run();
    return 0;
}
