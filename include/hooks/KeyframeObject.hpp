#pragma once
#include "Geode/Geode.hpp"
#include "Geode/modify/KeyframeObject.hpp"
#include "../util/Stream.hpp"
#include "../import_export.hpp"

namespace persistenceAPI {
    class $modify(PAKeyframeObject, KeyframeObject) {
    public:
        struct Fields {
            float m_unk188 = 0.f;
            float m_unk190 = 0.f;
        };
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
