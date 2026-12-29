/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN31CCtemicmicrophonemostdeviceCtrlD1Ev=0x089d75ac _ZN14CMostSubSystemD2Ev=0x089ed970 _ZTV31CCtemicmicrophonemostdeviceCtrl=0x09723130 */
#include "CHBTrace.h"

#pragma interface

class CMostDeviceRegistry;

class CMostInfoListener {
public:
    virtual void v0();
};

class CMostSubSystem : public CMostInfoListener {
public:
    virtual ~CMostSubSystem();

    int m_pad[3];
};

class CCtemicmicrophonemostdeviceCtrlData {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();

    int m_pad[3];
};

class CCtemicmicrophonemostdeviceCtrlData2 {
public:
    virtual void v0();
};

class CCtemicmicrophonemostdeviceCtrl : public CMostSubSystem, public CCtemicmicrophonemostdeviceCtrlData, public CCtemicmicrophonemostdeviceCtrlData2 {
public:
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual ~CCtemicmicrophonemostdeviceCtrl();
    CMostDeviceRegistry *m_mostDeviceRegistry;
};

class CRegistry {
public:
    void remove(CCtemicmicrophonemostdeviceCtrl *) __asm__("FUN_0808fecc");
};

class CMostDeviceRegistry : public CRegistry {
public:
    void removeListener(CMostInfoListener &) __asm__("FUN_0808ee78");
};

extern const CHBTraceInfo traceCtemicmicrophonemostdeviceCtrl __asm__("d_09d08d9c");

CCtemicmicrophonemostdeviceCtrl::~CCtemicmicrophonemostdeviceCtrl()
{
    CHBTrace trace(&traceCtemicmicrophonemostdeviceCtrl);
    m_mostDeviceRegistry->removeListener(*this);
    m_mostDeviceRegistry->remove(this);
}
