/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

extern const char messageFormat[] __asm__("s_0948b944");
extern const char flagsFormat[] __asm__("s_0948b94c");

class CGNavMessage {
public:
    CHBString toString() const __asm__("FUN_0833a4f8");
    bool operator==(const CGNavMessage &message) const __asm__("FUN_0833a618");

private:
    int m_id;
    int m_flags;
    CHBString m_text;
};

CHBString CGNavMessage::toString() const
{
    CHBString text;
    text.format(messageFormat, m_id, m_text.c_str());
    if (m_flags) {
        CHBString flags;
        flags.format(flagsFormat, m_flags);
        text += flags;
    }
    return text;
}

bool CGNavMessage::operator==(const CGNavMessage &message) const
{
    return m_id == message.m_id && m_flags == message.m_flags && m_text == message.m_text;
}
