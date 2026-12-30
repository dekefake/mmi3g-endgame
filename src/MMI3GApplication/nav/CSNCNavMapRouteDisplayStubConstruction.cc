/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV26CSNCNavMapRouteDisplayStub=0x0986d060 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN26CSNCNavMapRouteDisplayStubC2Ev=0x08e56088 */

#pragma interface

#include "CHBStubBase.h"

class CNavDataBuffer {
public:
    CNavDataBuffer(int value);

    int m_0;
};

class CSNCNavMapRouteDisplayStub : public CHBStubBase {
public:
    CSNCNavMapRouteDisplayStub();
    virtual ~CSNCNavMapRouteDisplayStub();

private:
    CNavDataBuffer m_108;
    int m_112[8];
    int m_144;
};

extern const char textSNCNavMapRouteDisplay[] __asm__("s_0986d090");

CSNCNavMapRouteDisplayStub::CSNCNavMapRouteDisplayStub()
    : CHBStubBase(textSNCNavMapRouteDisplay, 4), m_108(256)
{
    m_144 = 0;
}
