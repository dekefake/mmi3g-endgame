/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN20CGPositionToManeuverC1Ev=0x0833a09c */
#include "CHBString.h"

extern const char positionFormat[] __asm__("s_0948b618");

class CGPositionToManeuver {
public:
    CGPositionToManeuver();
    CHBString toString() const __asm__("FUN_0833a0c4");
    CGPositionToManeuver &operator=(const CGPositionToManeuver &position) __asm__("FUN_0833a168");

private:
    unsigned short m_maneuverId;
    int m_distance;
    unsigned short m_vectorId;
    int m_nextVectorId;
    unsigned char m_carPosition;
    unsigned char m_carDirection;
};

CGPositionToManeuver::CGPositionToManeuver()
    : m_maneuverId(0), m_distance(0), m_vectorId(0), m_nextVectorId(0), m_carPosition(0), m_carDirection(0)
{
}

CHBString CGPositionToManeuver::toString() const
{
    CHBString text;
    text.format(positionFormat, m_maneuverId, m_distance, m_vectorId, m_nextVectorId, m_carPosition,
                m_carDirection);
    return text;
}

CGPositionToManeuver &CGPositionToManeuver::operator=(const CGPositionToManeuver &position)
{
    if (this != &position) {
        m_maneuverId = position.m_maneuverId;
        m_distance = position.m_distance;
        m_vectorId = position.m_vectorId;
        m_nextVectorId = position.m_nextVectorId;
        m_carPosition = position.m_carPosition;
        m_carDirection = position.m_carDirection;
    }
    return *this;
}
