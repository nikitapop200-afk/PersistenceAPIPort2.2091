#pragma once
#include "Geode/Geode.hpp"
#include "Geode/modify/GJGameState.hpp"
#include "../util/Stream.hpp"
#include "../import_export.hpp"

namespace persistenceAPI {
    class $modify(PAGJGameState, GJGameState) {public:
    struct Fields {
        cocos2d::CCPoint m_unkPoint1;
        cocos2d::CCPoint m_unkPoint2;
        cocos2d::CCPoint m_unkPoint3;
        cocos2d::CCPoint m_unkPoint4;
        cocos2d::CCPoint m_unkPoint5;
        cocos2d::CCPoint m_unkPoint6;
        cocos2d::CCPoint m_unkPoint7;
        cocos2d::CCPoint m_unkPoint8;
        cocos2d::CCPoint m_unkPoint9;
        cocos2d::CCPoint m_unkPoint10;
        cocos2d::CCPoint m_unkPoint11;
        cocos2d::CCPoint m_unkPoint12;
        cocos2d::CCPoint m_unkPoint13;
        cocos2d::CCPoint m_unkPoint14;
        cocos2d::CCPoint m_unkPoint15;
        cocos2d::CCPoint m_unkPoint16;
        cocos2d::CCPoint m_unkPoint17;
        cocos2d::CCPoint m_unkPoint18;
        cocos2d::CCPoint m_unkPoint19;
        cocos2d::CCPoint m_unkPoint20;
        cocos2d::CCPoint m_unkPoint21;
        cocos2d::CCPoint m_unkPoint22;
        cocos2d::CCPoint m_unkPoint23;
        cocos2d::CCPoint m_unkPoint24;
        cocos2d::CCPoint m_unkPoint25;
        cocos2d::CCPoint m_unkPoint26;
        cocos2d::CCPoint m_unkPoint27;
        cocos2d::CCPoint m_unkPoint28;
        cocos2d::CCPoint m_unkPoint29;
        cocos2d::CCPoint m_unkPoint30;
        std::vector<float> m_unkVecFloat1;
        cocos2d::CCPoint m_cameraPosition2;
        cocos2d::CCPoint m_unkPoint32;
        cocos2d::CCPoint m_unkPoint34;
        std::map<std::pair<GJGameEvent, int>, std::vector<EventTriggerInstance>> m_unkMapPairGJGameEventIntVectorEventTriggerInstance;
        std::map<std::pair<GJGameEvent, int>, int> m_unkMapPairGJGameEventIntInt;
        std::unordered_map<int, std::vector<int>> m_unkUMap8;
        bool m_unkBool1 = false;
        bool m_unkBool2 = false;
        bool m_unkBool3 = false;
        int m_unkInt1 = 0;
        int m_unkInt2 = 0;
        double m_unkDouble3 = 0.0;
    };
        Fields& getFields() {
            static std::unordered_map<PAGJGameState*, Fields> s_fieldsMap;
            return s_fieldsMap[this];
        }
    protected:
        friend void operator>>(persistenceAPI::Stream& i_stream, PAGJGameState& o_value);
        friend void operator<<(persistenceAPI::Stream& o_stream, PAGJGameState& i_value);

    public:
        SABE_PA_DLL void load(persistenceAPI::Stream& i_stream);
        SABE_PA_DLL void save(persistenceAPI::Stream& o_stream);

        SABE_PA_DLL void clean();

    #if defined(PA_DEBUG) && defined(PA_DESCRIBE)
        SABE_PA_DLL void describe();
    #endif
    };
}
