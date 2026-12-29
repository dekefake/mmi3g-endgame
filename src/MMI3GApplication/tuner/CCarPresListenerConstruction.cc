/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CCarPresListener=0x099d4d28 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN20CCarPresListenerDataC1Ev=0x091667e4 _ZN21CCarPresListenerData2C1Ev=0x091668e8 _ZN16CCarPresListenerC2Ev=0x0916399c */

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
    int m_112[22];
    CCarPresListenerData2 m_200;
    int m_204[22];
    int m_292;
    int m_296;
    int m_300;
    int m_304;
    int m_308;
    int m_312;
    int m_316;
    int m_320;
    int m_324;
    int m_328;
    int m_332;
    int m_336;
    int m_340;
    int m_344;
    int m_348;
    int m_352;
    int m_356;
    int m_360;
    int m_364;
    int m_368;
    int m_372;
};

extern const char textSPHCarSuspensionControl[] __asm__("s_099d4dd8");

CCarPresListener::CCarPresListener()
    : CHBStubBase(textSPHCarSuspensionControl, 36)
{
    m_292 = 0;
    m_296 = 0;
    m_300 = 0;
    m_304 = 0;
    m_308 = 0;
    m_312 = 0;
    m_316 = 0;
    m_320 = 0;
    m_324 = 0;
    m_328 = 0;
    m_332 = 0;
    m_336 = 0;
    m_340 = 0;
    m_344 = 0;
    m_348 = 0;
    m_352 = 0;
    m_356 = 0;
    m_360 = 0;
    m_364 = 0;
    m_368 = 0;
    m_372 = 0;
}
