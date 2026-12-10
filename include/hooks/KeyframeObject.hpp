#pragma once
#include "Geode/Geode.hpp"
#include "Geode/modify/KeyframeObject.hpp"
#include "../util/Stream.hpp"
#include "../import_export.hpp"

namespace persistenceAPI {
    class $modify(PAKeyframeObject, KeyframeObject) {
    public:
        struct Fields {
            cocos2d::CCPoint m_unk188;
            cocos2d::CCPoint m_unk190;
        };
        Fields& getFields() {
            static std::unordered_map<PAKeyframeObject*, Fields> s_fieldsMap;
            return s_fieldsMap[this];
        }
    protected:
        friend void operator>>(persistenceAPI::Stream& i_stream, PAKeyframeObject& o_value);
        friend void operator<<(persistenceAPI::Stream& o_stream, PAKeyframeObject& i_value);

    public:
        SABE_PA_DLL void load(persistenceAPI::Stream& i_stream);
        SABE_PA_DLL void save(persistenceAPI::Stream& o_stream);

    #if defined(PA_DEBUG) && defined(PA_DESCRIBE)
        SABE_PA_DLL void describe();
    #endif
    };
}
