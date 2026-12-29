/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09725bb4 */
#include "CHBTrace.h"

class CCipherStatusProperty;
class CMostMessage;
class Ctemicphoneapi;
class CtemicphonemostdeviceCtrl;
class CtemicphonemostdeviceCtrlItem;

class CCipherStatusProperty {
public:
    int send() __asm__("FUN_08099b1a");
    void setErrorCode(unsigned char code) __asm__("FUN_08099b74");
    void setTarget(int target) __asm__("FUN_08099c64");

    int m_0;
};

class CMostMessage {
public:
    int m_0[4];
    int m_16;
};

class CtemicphonemostdeviceCtrl {
public:
    void onCurrentNumber(Ctemicphoneapi *api, const CMostMessage &msg) __asm__("FUN_089e1df0");

    int m_0[110];
    CtemicphonemostdeviceCtrlItem *m_440;
};

class CtemicphonemostdeviceCtrlItem {
public:
    int m_0[2959];
    CCipherStatusProperty m_11836;
};

extern CHBTraceInfo traceCtemicphonemostdeviceCtrl __asm__("d_09d08e40");

void CtemicphonemostdeviceCtrl::onCurrentNumber(Ctemicphoneapi *api, const CMostMessage &msg)
{
    CCipherStatusProperty &property = m_440->m_11836;
    CHBTrace trace(&traceCtemicphonemostdeviceCtrl);
    trace.warning("CtemicphonemostdeviceCtrl: onCurrentNumber: This function is no supported cause there is no useful specification\n");
    property.setErrorCode(3);
    property.setTarget(msg.m_16);
    property.send();
}
