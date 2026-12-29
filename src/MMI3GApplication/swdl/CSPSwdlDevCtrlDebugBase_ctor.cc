/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN23CSPSwdlDevCtrlDebugBaseC1Ev=0x086c1864 _ZN7CHBListI9CHBStringEC1Ev=0x080642b0 _ZN9CHBStringD1Ev=0x08077774 _ZTV23CSPSwdlDevCtrlDebugBase=0x095c6bf0 _ZdaPv=0x0807e79c */
#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *name, int count);
    virtual void vf00();

    int m_4[30];
};

#include "CHBList.h"
#include "CHBString.h"

template <> CHBList<CHBString>::CHBList();

extern const char serviceName[] __asm__("s_095c6cdc");

class CSPSwdlDevCtrlDebugBase : public CHBStubBase {
public:
    CSPSwdlDevCtrlDebugBase();

private:
    CHBList<CHBString> m_124;
    CHBList<CHBString> m_140;
    int m_156[5];
    int m_176;
    int m_180;
    int m_184;
    int m_188;
    int m_192;
    int m_196;
    int m_200;
    int m_204;
    int m_208;
    int m_212;
    int m_216;
};

CSPSwdlDevCtrlDebugBase::CSPSwdlDevCtrlDebugBase() : CHBStubBase(serviceName, 45)
{
    m_176 = 0;
    m_180 = 0;
    m_184 = 0;
    m_188 = 0;
    m_192 = 0;
    m_196 = 0;
    m_200 = 0;
    m_204 = 0;
    m_208 = 0;
    m_212 = 0;
    m_216 = 0;
}
