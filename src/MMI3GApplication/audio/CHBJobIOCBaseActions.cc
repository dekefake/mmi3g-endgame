/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12AudioObject2D2Ev=0x08fa3bd0 _ZN6ObjectD1Ev=0x08fa38d4 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 _ZN6ObjectD0Ev=0x08fa3930 _ZTV6Object=0x0994bb64 */
#include "CHBTrace.h"

#pragma interface

class AudioObject3;
class AudioObject4;
class AudioObject2;
class Object;

class AudioObject3 {
public:
    virtual ~AudioObject3();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();

    int m_pad4[76];
};

class AudioObject4 {
public:
    virtual void vf00();
};

class AudioObject2 : public AudioObject3, public AudioObject4 {
public:
    ~AudioObject2();
};

class Object : public AudioObject2 {
public:
    virtual ~Object();
};

extern const CHBTraceInfo traceInfo __asm__("d_09d77cc4");

Object::~Object()
{
    CHBTrace trace(&traceInfo);
}
