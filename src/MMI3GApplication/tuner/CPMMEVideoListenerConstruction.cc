/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV18CPMMEVideoListener=0x099d71cc _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN18CPMMEVideoListenerC2Ev=0x0918858c */

#pragma interface

#include "CHBStubBase.h"

class CPMMEVideoListener : public CHBStubBase {
public:
    CPMMEVideoListener();
    virtual ~CPMMEVideoListener();

private:
    int m_108[3];
    int m_120;
    int m_124;
    int m_128;
};

extern const char textSPHMediaDiagnosis[] __asm__("s_099d7204");

CPMMEVideoListener::CPMMEVideoListener()
    : CHBStubBase(textSPHMediaDiagnosis, 6)
{
    m_120 = 0;
    m_124 = 0;
    m_128 = 0;
}
