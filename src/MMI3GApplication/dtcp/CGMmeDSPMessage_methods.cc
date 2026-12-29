/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGMmeDSPMessageC1ERKS_=0x08fe96f4 memcpy=0x08049910 */

class CGMmeDSPMessage {
public:
    CGMmeDSPMessage(const CGMmeDSPMessage &other);
    int setData(int, unsigned char) __asm__("FUN_08fe9660");

    signed char m_0;
    char m_unused1[3];
    char m_4[254];
};

class CHBMemoryStream {
public:
    int getValue() const __asm__("FUN_0807d964");

    char m_unused0[16];
    int m_16;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void setPayload(CGMmeDSPMessage &message, const CHBMemoryStream &data) __asm__("FUN_08fe664c");

void setPayload(CGMmeDSPMessage &message, const CHBMemoryStream &data)
{
    int value = data.m_16;
    message.setData(data.getValue(), value);
}

CGMmeDSPMessage::CGMmeDSPMessage(const CGMmeDSPMessage &other)
    : m_0(other.m_0)
{
    memcpy(m_4, other.m_4, 254);
}
