/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBMemoryStream.h"

class CSDTPDataPacket {
public:
    CSDTPDataPacket &operator=(const CSDTPDataPacket &other) __asm__("FUN_08e4afe8");

private:
    unsigned short m_channel;
    unsigned char m_kind;
    CHBMemoryStream m_data;
};

CSDTPDataPacket &CSDTPDataPacket::operator=(const CSDTPDataPacket &other)
{
    if (&other != this) {
        m_channel = other.m_channel;
        m_kind = other.m_kind;
        m_data = other.m_data;
    }
    return *this;
}
