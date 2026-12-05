#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

class $modify(MyPlayLayer, PlayLayer) {
    bool init(GJGameLevel* level, bool useReplay, bool dontCreateObjects) {
        if (!PlayLayer::init(level, useReplay, dontCreateObjects)) return false;

        auto winSize = CCDirector::sharedDirector()->getWinSize();

        auto star = CCSprite::createWithSpriteFrameName("GJ_bigStar_001.png");
        if (star) {
            star->setPosition({ 60.f, winSize.height - 60.f });
            star->setScale(0.8f);
            this->addChild(star, 100);
        }

        auto label = CCLabelBMFont::create("Декор", "bigFont.fnt");
        label->setPosition({ 60.f, winSize.height - 100.f });
        label->setScale(0.4f);
        this->addChild(label, 100);

        return true;
    }
};
