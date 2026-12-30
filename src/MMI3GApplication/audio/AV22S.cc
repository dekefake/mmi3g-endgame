/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN13CHBStringListC1Ev=0x080642b0 _ZN9C09083c58C1Ev=0x09083c58 _ZTV9C09083c58=0x0998eb9c */
#include "CHBString.h"
#include "CHBStubBase.h"
#include "CHBStringList.h"

extern const char str09083c58[] __asm__("s_0998ec2c");

struct C09083c58 : public CHBStubBase {
    CHBString s108, s112;
    int pad116;
    CHBStringList u120;
    CHBString s136, s140, s144;
    CHBStringList u148;
    CHBString s164;
    CHBStringList u168;
    int pad184, pad188;
    int m192, m196, m200, m204, m208, m212, m216, m220, m224, m228, m232, m236, m240;
    C09083c58();
    virtual void v0();
};

C09083c58::C09083c58() : CHBStubBase(str09083c58, 28), m192(0), m196(0), m200(0), m204(0), m208(0), m212(0), m216(0), m220(0), m224(0), m228(0), m232(0), m236(0), m240(0) {}
