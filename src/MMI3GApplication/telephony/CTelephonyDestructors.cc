/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CBtObject3D2Ev=0x08994150 _ZN11CPhonePart2D1Ev=0x089935b0 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV11CPhonePart2=0x09703764 _ZdlPv=0x0807e414 */
#include "CHBTrace.h"

#pragma interface

class CBtObject3;
class CPhonePart2;
class CPhonePart2Info;

class CBtObject3 {
public:
    virtual ~CBtObject3();
};

class CPhonePart2 : public CBtObject3 {
public:
    virtual ~CPhonePart2();
    void doCPhonePart2() __asm__("FUN_08993468");
    void doCPhonePart22() __asm__("FUN_089934ec");

    int m_4[3];
    CPhonePart2Info *m_16;
};

class CPhonePart2Info {
public:
};

extern CPhonePart2Info s_phonePart2Value __asm__("d_097038e8");
extern CHBTraceInfo tracePhonePart2 __asm__("d_09d07044");

CPhonePart2::~CPhonePart2()
{
    m_16 = &s_phonePart2Value;
    {
        CHBTrace trace(&tracePhonePart2);
        doCPhonePart22();
        doCPhonePart2();
    }
}
