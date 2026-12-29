/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CTIMMessage {
public:
    CTIMMessage &operator=(CTIMMessage &timMessage) __asm__("FUN_0907c310");

    CHBString m_string;
    signed char m_flag;
    signed char m_flag2;
    signed char m_flag3;
    signed char m_flag4;
    signed char m_flag5;
    signed char m_flag6;
    signed char m_flag7;
    signed char m_flag8;
    short m_value;
};

CTIMMessage &CTIMMessage::operator=(CTIMMessage &timMessage)
{
    if (&timMessage != this) {
        m_string = timMessage.m_string;
        m_flag = timMessage.m_flag;
        m_flag2 = timMessage.m_flag2;
        m_flag3 = timMessage.m_flag3;
        m_flag4 = timMessage.m_flag4;
        m_flag5 = timMessage.m_flag5;
        m_flag6 = timMessage.m_flag6;
        m_flag7 = timMessage.m_flag7;
        m_flag8 = timMessage.m_flag8;
        m_value = timMessage.m_value;
    }
    return *this;
}
