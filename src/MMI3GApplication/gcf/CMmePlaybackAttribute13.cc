/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CMmePlaybackAttribute13 {
public:
    CMmePlaybackAttribute13 &operator=(CMmePlaybackAttribute13 &mmePlaybackAttribute13) __asm__("FUN_08f75db8");

    CHBString m_string;
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
};

CMmePlaybackAttribute13 &CMmePlaybackAttribute13::operator=(CMmePlaybackAttribute13 &mmePlaybackAttribute13)
{
    if (&mmePlaybackAttribute13 != this) {
        m_string = mmePlaybackAttribute13.m_string;
        m_value = mmePlaybackAttribute13.m_value;
        m_value2 = mmePlaybackAttribute13.m_value2;
        m_value3 = mmePlaybackAttribute13.m_value3;
        m_value4 = mmePlaybackAttribute13.m_value4;
        m_value5 = mmePlaybackAttribute13.m_value5;
    }
    return *this;
}
