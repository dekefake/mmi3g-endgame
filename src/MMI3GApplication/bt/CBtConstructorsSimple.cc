/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CBtObject3C1Eii=0x089940fc _ZN13CHBThreadInfoC1ERKS_=0x080823a8 _ZN14CBtObject3BaseC2Ei=0x08fb7f2c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV10CBtObject3=0x097041c0 memcpy=0x08049910 .LC0=0x093d627c */
#include "CHBTrace.h"

#pragma interface

class CBtObject3;
class CBtObject3Base;
class CBtObject3Info;
class CHBThreadInfo;

class CHBThreadInfo {
public:
    CHBThreadInfo(const CHBThreadInfo &other);

    int m_0[6];
    const char *m_24;
    int m_28[17];
};

class CBtObject3Base {
public:
    CBtObject3Base(int);
    virtual ~CBtObject3Base();
};

class CBtObject3 : public CBtObject3Base {
public:
    virtual ~CBtObject3();
    CBtObject3(int value2, int value);

    int m_4[3];
    CBtObject3Info *m_16;
    int m_20[2];
    int m_28;
};

class CBtObject3Info {
public:
};

extern CBtObject3Info s_btObject3Value __asm__("d_09704344");
extern CHBTraceInfo traceBtObject3 __asm__("d_09d07200");

CHBThreadInfo::CHBThreadInfo(const CHBThreadInfo &other)
{
    *this = other;
    if (!m_24)
        m_24 = "";
}

CBtObject3::CBtObject3(int value2, int value)
    : CBtObject3Base(value)
{
    m_28 = value2;
    m_16 = &s_btObject3Value;
    CHBTrace trace(&traceBtObject3);
}
