/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CCarPresListener=0x099d4564 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN20CCarPresListenerDataC1Ev=0x09159ddc _ZN21CCarPresListenerData2C1Ev=0x09159d24 _ZN16CCarPresListenerC2Ev=0x0915a014 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CCarPresListenerData {
public:
    CCarPresListenerData();

    int m_0;
};

class CCarPresListenerData2 {
public:
    CCarPresListenerData2();

    int m_0;
};

class CCarPresListener : public CHBStubBase {
public:
    CCarPresListener();
    virtual ~CCarPresListener();

private:
    CCarPresListenerData m_108;
    int m_112[15];
    CCarPresListenerData2 m_172;
    int m_176[11];
    int m_220;
    int m_224;
    int m_228;
    int m_232;
    int m_236;
    int m_240;
    int m_244;
    int m_248;
    int m_252;
    int m_256;
    int m_260;
    int m_264;
    int m_268;
    int m_272;
    int m_276;
    int m_280;
};

extern const char textSPHCarLight[] __asm__("s_099d45fc");

CCarPresListener::CCarPresListener()
    : CHBStubBase(textSPHCarLight, 30)
{
    m_220 = 0;
    m_224 = 0;
    m_228 = 0;
    m_232 = 0;
    m_236 = 0;
    m_240 = 0;
    m_244 = 0;
    m_248 = 0;
    m_252 = 0;
    m_256 = 0;
    m_260 = 0;
    m_264 = 0;
    m_268 = 0;
    m_272 = 0;
    m_276 = 0;
    m_280 = 0;
}
