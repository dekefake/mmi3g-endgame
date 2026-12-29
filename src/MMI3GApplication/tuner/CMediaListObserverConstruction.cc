/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV18CMediaListObserver=0x099d7c20 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN18CMediaListObserverC2Ev=0x0919302c */

#pragma interface

#include "CHBStubBase.h"

class CMediaListObserver : public CHBStubBase {
public:
    CMediaListObserver();
    virtual ~CMediaListObserver();

private:
    int m_108[3];
    int m_120;
    int m_124;
    int m_128;
};

extern const char textSPHMediaRecorderDiagnosis[] __asm__("s_099d7c50");

CMediaListObserver::CMediaListObserver()
    : CHBStubBase(textSPHMediaRecorderDiagnosis, 4)
{
    m_120 = 0;
    m_124 = 0;
    m_128 = 0;
}
