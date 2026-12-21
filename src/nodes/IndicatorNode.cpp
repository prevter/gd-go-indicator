#include "IndicatorNode.hpp"

IndicatorNode* IndicatorNode::create(IndicatorData const &data, float width) {
    auto ret = new IndicatorNode;
    if (ret->init(data, width)) {
        ret->autorelease();
        return ret;
    }
    delete ret;
    return nullptr;
}

void IndicatorNode::applyWidth(float width) {
    if (m_label) m_label->setLimitLabelWidth(width, 0.5f, 0.1f);
}

bool IndicatorNode::init(IndicatorData const &data, float width) {
    if (!CCNode::init())
        return false;

    m_indicator = cocos2d::CCSprite::create("indicator.png"_spr);
    m_indicator->setColor({ data.color.r, data.color.g, data.color.b });
    this->addChild(m_indicator, 5);

    m_label = geode::Label::create(data.label.c_str(), data.font.c_str());
    m_label->setAlignment(geode::Label::Alignment::Center);
    m_label->setColor({ data.color.r, data.color.g, data.color.b });
    m_label->setOpacity(data.color.a);
    m_label->setAnchorPoint({ 0.5f, 1 });
    m_label->setPosition({ 0, -m_indicator->getScaledContentHeight() * 0.5f });
    m_label->setLimitLabelWidth(width, 1.0f, 0.05f);
    this->addChild(m_label);

    return true;
}