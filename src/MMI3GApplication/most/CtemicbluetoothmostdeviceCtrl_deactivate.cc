/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

extern const CHBTraceInfo traceDeactivate __asm__("d_09d08d5c");
extern const char s_deactivate[] __asm__("s_0971e550");

class CMostSubDevice {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
};

struct CMostDeviceHolder {
    CMostSubDevice *sub184() { return &m_184; }
    CMostSubDevice *sub8384() { return &m_8384; }

    char m_pad0[184];
    CMostSubDevice m_184;
    char m_pad188[8196];
    CMostSubDevice m_8384;
};

struct CMostCtrlBase0 {
    char m_pad0[64];
};

struct CMostCtrlBase64 {
    int m_0;
    int m_4;
    int m_8;
    CMostDeviceHolder *m_device;
};

class CtemicbluetoothmostdeviceCtrl : public CMostCtrlBase0, public CMostCtrlBase64 {
public:
    int onDeactivate() __asm__("FUN_089cc31c");
};

int CtemicbluetoothmostdeviceCtrl::onDeactivate()
{
    CHBTrace trace(&traceDeactivate);
    trace.info(s_deactivate);
    m_device->sub184()->vf02();
    m_device->sub8384()->vf02();
    m_4 = 0;
    return 1;
}
