/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CDABTunerPresCtrl.h"

int propertyStatus(const char *property) __asm__("FUN_0809d03c");

class CDrcStatusObject {
public:
    virtual void object();

private:
    int m_4[4];
};

class CDrcStatusClient {
public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13(), v14(), v15();
    virtual void drcChanged(int isActive);
};

class CDrcStatus : public CDrcStatusObject, public CDrcStatusClient {
};

CDABAttribute &deviceRadioText(CDABDevice *device) __asm__("FUN_091fcf86");
unsigned short radioTextService(CDABAttribute &text, int index) __asm__("FUN_091fa95c");
const CHBString &radioText(CDABAttribute &text, int index) __asm__("FUN_091fda24");

struct SRadioTextState {
    char m_0[1684];
    unsigned short m_service;
};

void CDABTunerPresCtrl::processStatusDRC()
{
    int isActive = propertyStatus((const char *)&m_device->getDRC() + 424) != 0;
    ((CDrcStatus *)this)->drcChanged(isActive);
}

void CDABTunerPresCtrl::processStatusRadioText()
{
    unsigned short service = radioTextService(deviceRadioText(m_device), 1);
    if (((SRadioTextState *)this)->m_service == service)
        updateRadioText(radioText(deviceRadioText(m_device), 1));
}
