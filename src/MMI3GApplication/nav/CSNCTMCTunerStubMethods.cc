/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDataBuffer;

class CHBByteBuffer {
public:
    CHBByteBuffer &operator=(const CNavDataBuffer &other) __asm__("FUN_0807d6b4");

    int m_0;
};

class CTMCFilterSettings {
public:
    CTMCFilterSettings &operator=(const CTMCFilterSettings &other) __asm__("FUN_081b29ec");

    int m_0;
};

class CSNCTMCTunerStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_081b2b2c");
    void setNavDataBuffer(const CNavDataBuffer &value) __asm__("FUN_081b2d84");
    void setTMCFilterSettings(const CTMCFilterSettings &value) __asm__("FUN_081b2db4");

private:
    int m_0[28];
    CTMCFilterSettings m_112;
    int m_116[24];
    CHBByteBuffer m_212;
};

void CSNCTMCTunerStub::setNavDataBuffer(const CNavDataBuffer &value)
{
    m_212 = value;
    sendAttribute(0xc0000003);
}

void CSNCTMCTunerStub::setTMCFilterSettings(const CTMCFilterSettings &value)
{
    m_112 = value;
    sendAttribute(0xc0000001);
}
