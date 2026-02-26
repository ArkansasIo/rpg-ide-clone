#pragma once
#include <string>
#include <functional>
#include <vector>
#include <memory>
#include <unordered_map>

struct Color {
    int r, g, b, a;
};

struct Style {
    Color background;
    Color foreground;
    std::string font;
    int fontSize;
};

public:
    Widget(const std::string& name, const Style& style);
    virtual void render() = 0;
    virtual void handleInput(int key) = 0;
    virtual ~Widget() = default;
protected:
    std::string name;
};

class Window : public Widget {
public:
enum class SaveMenuOption {
    Window(const std::string& title, const Style& style);
    void render() override;
    void handleInput(int key) override;
    void addWidget(std::shared_ptr<Widget> widget);
private:
    std::string title;
    std::vector<std::shared_ptr<Widget>> widgets;
};

class Menu : public Widget {
public:
    Menu(const std::string& name, const Style& style);
    void render() override;
    void handleInput(int key) override;
    void addSubMenu(std::shared_ptr<Menu> submenu);
    void addMenuItem(const std::string& item, std::function<void()> action);
private:
    std::vector<std::shared_ptr<Menu>> submenus;
    std::vector<std::pair<std::string, std::function<void()>>> items;
};

class Toolbar : public Widget {
public:
    Toolbar(const Style& style);
    void render() override;
    void handleInput(int key) override;
    void addTool(const std::string& toolName, std::function<void()> action);
private:
    std::vector<std::pair<std::string, std::function<void()>>> tools;
};

class Feature {
public:
    virtual void execute() = 0;
    virtual std::string getName() const = 0;
    virtual ~Feature() = default;
};

class LogicFunction {
public:
    virtual bool evaluate() = 0;
    virtual std::string getDescription() const = 0;
    virtual ~LogicFunction() = default;
};

class SystemManager {
public:
    void addWindow(std::shared_ptr<Window> window);
    void addMenu(std::shared_ptr<Menu> menu);
    void addToolbar(std::shared_ptr<Toolbar> toolbar);
    void addFeature(std::shared_ptr<Feature> feature);
    void run();
private:
    std::vector<std::shared_ptr<Window>> windows;
    std::vector<std::shared_ptr<Menu>> menus;
    std::vector<std::shared_ptr<Toolbar>> toolbars;
    std::vector<std::shared_ptr<Feature>> features;
};

// Main menu structure
enum class MainMenuOption {
    NewGame,
    LoadGame,
    Options,
    Quit
};

// Sub menus for New Game
enum class NewGameSubMenu {
    SelectDifficulty,
    ChooseCharacter,
    StartAdventure,
    Back
};

// Sub menus for Load Game
enum class LoadGameSubMenu {
    SelectSaveSlot,
    DeleteSave,
    Back
};

// Sub menus for Options
enum class OptionsSubMenu {
    AudioSettings,
    VideoSettings,
    Controls,
    Language,
    Back
};

// In-game pause menu
enum class PauseMenuOption {
    Resume,
    Inventory,
    Status,
    Save,
    Options,
    QuitToMainMenu
};

// Inventory menu
enum class InventoryMenuOption {
    UseItem,
    EquipItem,
    SortItems,
    Back
};

// Character status menu
enum class StatusMenuOption {
    ViewStats,
    Skills,
    Equipment,
    Back
};

// Save menu
enum class SaveMenuOption {
    SaveSlot1,
    SaveSlot2,
    SaveSlot3,
    Back
};

// Quit/Exit menu
enum class QuitMenuOption {
    ConfirmQuit,
    Cancel
};
