/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SHbListItem88C1ERKS_=0x0873bd88 _ZN17CNvidiaDSPMessageC1ERKS_=0x0873a0c0 _ZN6SData3C1ERK6SData2RK9CHBString=0x0873a8a4 _ZN9CHBStringC1ERKS_=0x08078b38 memcpy=0x08049910 */
#include "CHBString.h"

class SData;
class SData2;

class CPEnhancedTestabilityDevImpl {
public:
    void sendError(int error) __asm__("FUN_08739594");

    char m_unused0[144];
    SData *m_144;
};

class CCipherStatusProperty {
public:
    void setErrorCode(int) __asm__("FUN_08099b74");
    int update() __asm__("FUN_08099b1a");

    char m_data[4];
};

class SData {
public:
    char m_unused0[184];
    CCipherStatusProperty m_184;
};

class CNvidiaDSPMessage {
public:
    CNvidiaDSPMessage(const CNvidiaDSPMessage &other);

    signed char m_0;
    char m_unused1[3];
    char m_4[254];
};

class SData3 {
public:
    SData3(const SData2 &object, const CHBString &text);

    signed char m_0;
    char m_unused1[3];
    CHBString m_4;
};

class SHbListItem88 {
public:
    SHbListItem88(const SHbListItem88 &other);

    signed char m_0;
    char m_unused1[3];
    CHBString m_4;
};

class SData2 {
public:
    signed char m_0;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void CPEnhancedTestabilityDevImpl::sendError(int error)
{
    SData *data = m_144;
    data->m_184.setErrorCode(error);
    data->m_184.update();
}

CNvidiaDSPMessage::CNvidiaDSPMessage(const CNvidiaDSPMessage &other)
    : m_0(other.m_0)
{
    memcpy(m_4, other.m_4, 254);
}

SData3::SData3(const SData2 &object, const CHBString &text)
    : m_0(object.m_0), m_4(text)
{
}

SHbListItem88::SHbListItem88(const SHbListItem88 &other)
    : m_0(other.m_0), m_4(other.m_4)
{
}
