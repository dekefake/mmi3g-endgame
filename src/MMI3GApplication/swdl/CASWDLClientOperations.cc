/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

#pragma interface

class CASWDLClient;
class SwdlObject2;

class CASWDLClient {
public:
    void getBlock(int) __asm__("FUN_086b19c4");
    void closeFile() __asm__("FUN_086b1a1c");

    int m_pad0[26];
    SwdlObject2 *m_104;
    int m_pad108[21];
    unsigned char m_192;
    char m_pad193[7];
    int m_200;
};

class SwdlObject2 {
public:
    virtual void vf00();
    virtual void vf04();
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
    virtual int vf48(int);
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual int vf58(int, int);
};

extern const CHBTraceInfo traceInfo __asm__("d_09ce4f58");
extern const CHBTraceInfo traceInfo2 __asm__("d_09ce4f40");

void CASWDLClient::getBlock(int value)
{
    CHBTrace trace(&traceInfo);
    if (m_200)
        m_104->vf58(m_192, value);
}

void CASWDLClient::closeFile()
{
    CHBTrace trace(&traceInfo2);
    if (m_200)
        m_104->vf48(m_192);
}
