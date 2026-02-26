#pragma once

#include <Geode/cocos/menu_nodes/CCMenu.h>

struct IndicatorData;

class LevelIndicatorsList : public geode::Popup {
protected:
    bool init(std::string const& id);
    cocos2d::CCMenu* createIndicatorCell(IndicatorData& data, int index);
    void refreshList();
    bool allIndicatorsMatchUniversal();

public:
    static LevelIndicatorsList* create(std::string const& id);
    void onExit() override;
    void updateUniversalInputPlaceholder(geode::TextInput* universalInput);

protected:
    std::vector<IndicatorData> m_indicators;
    std::string m_levelId;
    geode::ScrollLayer* m_scrollLayer{};
    cocos2d::CCMenu* m_indicatorsMenu{};
    CCMenuItemSpriteExtra* m_addIndicatorButton{};
    CCMenuItemToggler* m_enableToggler{};
    geode::TextInput* m_maxWidthInput = nullptr;
};
