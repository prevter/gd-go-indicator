#include <Geode/ui/Label.hpp>
#pragma once

class FontPickerPopup : public geode::Popup {
protected:
    bool init(geode::ZStringView font, geode::Function<void(geode::ZStringView)> callback);
    void nextFont(CCObject*);
    void prevFont(CCObject*);
    void updateFont() const;

public:
    static FontPickerPopup* create(geode::ZStringView font, geode::Function<void(geode::ZStringView)> callback);
    static size_t getFontIndex(std::string_view fontFile);
    static geode::ZStringView lookupFont(std::string_view fontFile);

private:
    size_t m_fontIndex{};
    geode::Label* m_fontLabel{};
    CCMenuItemSpriteExtra* m_nextFontButton{};
    CCMenuItemSpriteExtra* m_prevFontButton{};
};

class FontPicker : public CCMenuItemSpriteExtra {
protected:
    bool init(geode::ZStringView font, geode::Function<void(geode::ZStringView)> callback);
    void onPickFont(CCObject*);

public:
    static FontPicker* create(geode::ZStringView font, geode::Function<void(geode::ZStringView)> callback);
    void setFont(geode::ZStringView font);

protected:
    geode::Label* m_fontLabel{};
    geode::ZStringView m_font{};
    geode::Function<void(geode::ZStringView)> m_callback{};
};