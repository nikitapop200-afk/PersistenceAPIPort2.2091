#pragma once
#include "Geode/Geode.hpp"
#include "Geode/modify/PlayerCheckpoint.hpp"
#include "../util/Stream.hpp"
#include "../import_export.hpp"

namespace persistenceAPI {
    class $modify(PAPlayerCheckpoint, PlayerCheckpoint) {
    public:
        struct Fields {
            float unk_584 = 0.f;
            bool m_slopeFlipGravityRelated = false;
            bool m_isBallRotating2 = false;
            bool m_padRingRelated = false;
            bool m_maybeIsFalling = false;
            bool m_isOnGround3 = false;
            bool m_ringJumpRelated = false;
            bool m_ringRelatedSet = false;
            bool m_maybeSpriteRelated = false;
            float m_landParticleRelatedY = 0.f;
            float m_unk3d0 = 0.f;
            bool m_unk3e0 = false;
            bool m_unk3e1 = false;
            int m_stateRingJump2 = 0;
            bool m_maybeTouchedBreakableBlock = false;
            bool m_maybeUpsideDownSlope = false;
            bool m_reverseRelated = false;
            double m_maybeReverseAcceleration = 0.0;
            double m_xVelocityRelated2 = 0.0;
        };

    protected:
        friend void operator>>(persistenceAPI::Stream& i_stream, PAPlayerCheckpoint& o_value);
        friend void operator<<(persistenceAPI::Stream& o_stream, PAPlayerCheckpoint& i_value);

    public:
        SABE_PA_DLL void load(persistenceAPI::Stream& i_stream);
        SABE_PA_DLL void save(persistenceAPI::Stream& o_stream);

    #if defined(PA_DEBUG) && defined(PA_DESCRIBE)
        SABE_PA_DLL void describe();
    #endif
    };
}
