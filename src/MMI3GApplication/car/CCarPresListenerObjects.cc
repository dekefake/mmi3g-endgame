/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CCarPresListener=0x099d47a4 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN13SParkCapsBaseC1Ev=0x0915c828 _ZN20CCarPresListenerDataC1Ev=0x0915c8f4 _ZN21CCarPresListenerData2C1Ev=0x0915c978 _ZN21CCarPresListenerData3C1Ev=0x0915c9fc _ZN16CCarPresListenerC2Ev=0x0915cc90 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class SParkCapsBase {
public:
    SParkCapsBase();

    int m_0;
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

class CCarPresListenerData3 {
public:
    CCarPresListenerData3();

    int m_0;
};

class CCarPresListener : public CHBStubBase {
public:
    CCarPresListener();
    virtual ~CCarPresListener();

private:
    SParkCapsBase m_108;
    int m_112[12];
    CCarPresListenerData m_160;
    int m_164[3];
    CCarPresListenerData2 m_176;
    int m_180[6];
    CCarPresListenerData3 m_204;
    int m_208[5];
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
    int m_284;
    int m_288;
};

extern const char textSPHCarParkingSystem[] __asm__("s_099d484c");

CCarPresListener::CCarPresListener()
    : CHBStubBase(textSPHCarParkingSystem, 34)
{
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
    m_284 = 0;
    m_288 = 0;
}
