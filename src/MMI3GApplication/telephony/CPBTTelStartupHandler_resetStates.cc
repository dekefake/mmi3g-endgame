/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGTelStartupHandler.h"
#include "CHBStubBase.h"

#pragma interface

class CSGBTTelephonyStub : public CHBStubBase {
public:
    CSGBTTelephonyStub();
    void sendError(unsigned id) __asm__("FUN_0846abd4");
    int attribute0Status() const { return m_attribute0Status; }
    int attribute1Status() const { return m_attribute1Status; }
    int attribute3Status() const { return m_attribute3Status; }

private:
    int m_108[7];
    int m_attribute0Status;
    int m_attribute1Status;
    int m_attribute3Status;
    int m_attribute2Status;
};

class CPBTTelStartupHandler : public CGTelStartupHandler {
public:
    virtual void vfc() __asm__("FUN_08409c74");
    virtual void vf20() __asm__("FUN_08409ce4");
    virtual void vf24() __asm__("FUN_08409d7c");

private:
    CSGBTTelephonyStub *m_btStub;
};

void CPBTTelStartupHandler::vfc()
{
    CGTelStartupHandler::vfc();
    if (m_btStub->attribute0Status() == ATTRIBUTE_VALID)
        m_btStub->sendError(0xc0000000);
    if (m_btStub->attribute1Status() == ATTRIBUTE_VALID)
        m_btStub->sendError(0xc0000001);
    if (m_btStub->attribute3Status() == ATTRIBUTE_VALID)
        m_btStub->sendError(0xc0000003);
}

void CPBTTelStartupHandler::vf20()
{
    resetStates();
    resetCallStates();
    if (m_btStub->attribute0Status() == ATTRIBUTE_VALID)
        m_btStub->sendError(0xc0000000);
    if (m_btStub->attribute1Status() == ATTRIBUTE_VALID)
        m_btStub->sendError(0xc0000001);
    if (m_btStub->attribute3Status() == ATTRIBUTE_VALID)
        m_btStub->sendError(0xc0000003);
    m_stub->updatePhoneStatus(0);
    m_stub->updateStartupState(0);
}

void CPBTTelStartupHandler::vf24()
{
    resetStates();
    resetCallStates();
    if (m_btStub->attribute0Status() == ATTRIBUTE_VALID)
        m_btStub->sendError(0xc0000000);
    if (m_btStub->attribute1Status() == ATTRIBUTE_VALID)
        m_btStub->sendError(0xc0000001);
    if (m_btStub->attribute3Status() == ATTRIBUTE_VALID)
        m_btStub->sendError(0xc0000003);
    m_stub->updatePhoneStatus(1);
    m_stub->updateStartupState(1);
}
