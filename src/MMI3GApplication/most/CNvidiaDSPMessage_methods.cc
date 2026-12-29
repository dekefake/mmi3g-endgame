/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CNvidiaDSPMessage {
public:
    int setPayload(int, unsigned char) __asm__("FUN_0873a02c");
    void setData(const CHBMemoryStream &stream) __asm__("FUN_086f06ac");
};

class CHBMemoryStream {
public:
    int getValue() const __asm__("FUN_0807d964");

    char m_unused0[16];
    int m_16;
};

void CNvidiaDSPMessage::setData(const CHBMemoryStream &stream)
{
    int value = stream.m_16;
    setPayload(stream.getValue(), value);
}
