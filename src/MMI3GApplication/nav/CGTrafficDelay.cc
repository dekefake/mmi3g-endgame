/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN14CGTrafficDelayC1Ev=0x08338c74 _ZN14CGTrafficDelayC1ER9CHBString=0x083390b4 */
#include "CGTrafficDelay.h"

extern const char delayFormat[] __asm__("s_0948ae58");

CGTrafficDelay::CGTrafficDelay()
    : m_id(0), m_oldDistance(0), m_newDistance(0), m_oldEta(0), m_newEta(0), m_number(0), m_location(0),
      m_messageId(0)
{
}

CGTrafficDelay::CGTrafficDelay(CHBString &text)
    : m_id(0), m_oldDistance(0), m_newDistance(0), m_oldEta(0), m_newEta(0), m_number(0), m_location(0),
      m_messageId(0)
{
    parse(text);
}

CHBString CGTrafficDelay::toString() const
{
    CHBString text;
    text.format(delayFormat, m_id, m_oldDistance, m_newDistance, m_oldEta, m_newEta, m_number, m_location,
                m_messageId, distanceDelta(), etaDelta());
    return text;
}

int CGTrafficDelay::operator==(const CGTrafficDelay &delay) const
{
    if (this == &delay)
        return 1;
    return m_id == delay.m_id && m_oldDistance == delay.m_oldDistance && m_newDistance == delay.m_newDistance &&
           m_oldEta == delay.m_oldEta && m_newEta == delay.m_newEta && m_number == delay.m_number &&
           m_location == delay.m_location && m_messageId == delay.m_messageId;
}
