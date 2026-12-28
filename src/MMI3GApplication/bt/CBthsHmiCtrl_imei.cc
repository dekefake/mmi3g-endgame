/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/bt */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringaSERKS_=0x080641d0 _ZN9CHBStringaSEPKc=0x0806a1b8 */
#include "CBthsHmiCtrlClass.h"

extern const CHBTraceInfo traceOnReadIMEI __asm__("d_09cfcc14");
extern const char msgOnReadIMEI[] __asm__("s_0965a2e8");
extern const char msgIMEI[] __asm__("s_0965a300");
extern const char msgIMEIEmpty[] __asm__("s_0965a33c");
extern const char invalidImei[] __asm__("s_0965a37c");
extern const char msgIMEIDone[] __asm__("s_0965a38c");

enum { STATE_VALID = 2, DEVICE_TELEPHONE_MODULE = 4, DEVICE_TELEPHONE_MODULE_CARD = 5 };

static inline void readDeviceType(const CBtData &data, int &type)
{
    type = data.deviceType();
}

int CBthsHmiCtrl::onReadIMEI(int userData)
{
    CHBTrace trace(&traceOnReadIMEI);
    const unsigned char &id = m_access.m_bthsId;
    trace.info(msgOnReadIMEI, id);
    CHBString imei;
    int type = 0;
    if (m_btStub.data().deviceTypeState() == STATE_VALID)
        readDeviceType(m_btStub.data(), type);
    bool known = false;
    if (type == DEVICE_TELEPHONE_MODULE || type == DEVICE_TELEPHONE_MODULE_CARD) {
        if (m_btStub.data().deviceAddressState() == STATE_VALID) {
            imei = m_btStub.data().deviceAddress();
            if (imei.length() != 0) {
                trace.info(msgIMEI, id, imei.c_str());
                known = true;
            } else {
                trace.info(msgIMEIEmpty, id);
            }
        }
    }
    if (!known)
        imei = invalidImei;
    trace.info(msgIMEIDone, m_access.bthsId());
    if (m_access.api())
        m_access.api()->respReadIMEI(imei.c_str(), 1, userData);
    return 1;
}
