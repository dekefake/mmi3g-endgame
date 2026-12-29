/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGTelStartupHandler.h"
#include "CHBStubBase.h"

#pragma interface

class CSGNADTelephonyStub : public CHBStubBase {
public:
    CSGNADTelephonyStub();
    void sendError(unsigned id) __asm__("FUN_08469ebc");
    int state() const { return m_state; }

private:
    char m_108[24];
    int m_state;
};

class CPNADTelStartupHandler : public CGTelStartupHandler {
public:
    virtual void vfc() __asm__("FUN_084241b8");
    virtual void vf30() __asm__("FUN_084241f8");
    virtual void vf34() __asm__("FUN_08424238");

private:
    CSGNADTelephonyStub *m_nadStub;
};

void CPNADTelStartupHandler::vfc()
{
    CGTelStartupHandler::vfc();
    if (m_nadStub->state() == ATTRIBUTE_VALID)
        m_nadStub->sendError(0xc0000000);
}

void CPNADTelStartupHandler::vf30()
{
    CGTelStartupHandler::vf30();
    if (m_nadStub->state() == ATTRIBUTE_VALID)
        m_nadStub->sendError(0xc0000000);
}

void CPNADTelStartupHandler::vf34()
{
    CGTelStartupHandler::vf34();
    if (m_nadStub->state() == ATTRIBUTE_VALID)
        m_nadStub->sendError(0xc0000000);
}
